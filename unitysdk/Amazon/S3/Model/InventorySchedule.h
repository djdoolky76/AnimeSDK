#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3 { class InventoryFrequency; }

#define AMAZON_S3_MODEL_INVENTORYSCHEDULE_GET_FREQUENCY_OFFSET UNITYSDK_OFFSET(0xD79D470)
#define AMAZON_S3_MODEL_INVENTORYSCHEDULE_ISFREQUENCY_OFFSET UNITYSDK_OFFSET(0xD79D3C0)
#define AMAZON_S3_MODEL_INVENTORYSCHEDULE_SET_FREQUENCY_OFFSET UNITYSDK_OFFSET(0xD79D3B0)
#define AMAZON_S3_MODEL_INVENTORYSCHEDULE__CTOR_OFFSET UNITYSDK_OFFSET(0xD79D3A0)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int InventorySchedule_TypeDefinitionIndex = 53732;

	class InventorySchedule : public ::System::Object
	{
	public:
		::Amazon::S3::InventoryFrequency* inventoryFrequency; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYSCHEDULE__CTOR_OFFSET))(this);
		}

		::System::Void set_Frequency(::Amazon::S3::InventoryFrequency* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::InventoryFrequency*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYSCHEDULE_SET_FREQUENCY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsFrequency()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYSCHEDULE_ISFREQUENCY_OFFSET))(this);
		}

		::Amazon::S3::InventoryFrequency* get_Frequency()
		{
			return ((::Amazon::S3::InventoryFrequency*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYSCHEDULE_GET_FREQUENCY_OFFSET))(this);
		}
	};
}
