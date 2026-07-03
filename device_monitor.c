#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

// Device types
enum {
    TEMPERATURE = 1,
    PRESSURE,
    BATTERY
};

/* Device structure */
struct Device {
    char name[30];
    int type;
    union {
        float temperature;
        int pressure;
        float voltage;
    } reading;
};

void temp_monitor(struct Device *device)
{
	printf("Device: %s\n", device->name);
	printf("Type: Temperature Sensor\n");
	printf("Temperature: %.1f °C\n", device->reading.temperature);

	if (device->reading.temperature > 35.0)
		printf("Status: High Temperature Warning!\n");
	else
		printf("Status: Normal\n");
}

void pressure_monitor(struct Device *device)
{
	printf("Device: %s\n", device->name);
	printf("Type: Pressure Sensor\n");
	printf("Pressure: %d hPa\n", device->reading.pressure);

	if (device->reading.pressure > 1000)
		printf("Status: High Pressure\n");
	else
		printf("Status: Normal\n");
}

void batt_monitor(struct Device *device) 
{
	printf("Device: %s\n", device->name);
	printf("Type: Battery Monitor\n");
	printf("Voltage: %.2f V\n", device->reading.voltage);

	if (device->reading.voltage < 3.30)
		printf("Status: Low Battery!\n");
	else
		printf("Status: Battery OK\n");
}

/* Function using callback */
void process_device(struct Device *device, void (*callback)(struct Device *))
{
    callback(device);
}


int main() 
{
	int num_devices = 10;
	srand(time(NULL));

	// Dynamic allocation
	struct Device *devices = (struct Device *)malloc(num_devices * sizeof(struct Device));

	if (devices == NULL)
	{
		printf("Memory allocation failed!\n");
		return 1;
	}

	/* Initialize devices with random readings */
	for (int i = 0; i < num_devices; i++)
	{
		snprintf(devices[i].name, sizeof(devices[i].name), "Device_%d", i + 1);

		devices[i].type = rand() % 3 + 1; /* uses enum for type assignment */
		switch (devices[i].type)
		{
			case TEMPERATURE:
				devices[i].reading.temperature = 20.0 + (rand() % 200) / 10.0;
				break;

			case PRESSURE:
				devices[i].reading.pressure = 900 + rand() % 201;
				break;

			case BATTERY:
				devices[i].reading.voltage = 3.0 + (rand() % 121) / 100.0;
				break;
		}
	}

	printf("\n---------Device Monitoring Simulator----------\n");
	printf("\n-----Here are 10 device readings-----\n\n");

	struct Device *ptr = devices;

	for (int i = 0; i < num_devices; i++, ptr++)
	{
		switch (ptr->type)
		{
			case TEMPERATURE:
				process_device(ptr, temp_monitor);
				break;

			case PRESSURE:
				process_device(ptr, pressure_monitor);
				break;

			case BATTERY:
				process_device(ptr, batt_monitor);
				break;
		}

		printf("\n");
	}

	free(devices);

	return (0);
}
