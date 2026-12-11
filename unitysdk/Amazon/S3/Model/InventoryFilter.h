#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::S3::Model { class InventoryFilterPredicate; }

#define AMAZON_S3_MODEL_INVENTORYFILTER_GET_INVENTORYFILTERPREDICATE_OFFSET UNITYSDK_OFFSET(0xD6D1880)
#define AMAZON_S3_MODEL_INVENTORYFILTER_SET_INVENTORYFILTERPREDICATE_OFFSET UNITYSDK_OFFSET(0xD6D1870)
#define AMAZON_S3_MODEL_INVENTORYFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D1860)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int InventoryFilter_TypeDefinitionIndex = 53229;

	class InventoryFilter : public ::System::Object
	{
	public:
		::Amazon::S3::Model::InventoryFilterPredicate* inventoryFilterPredicate; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYFILTER__CTOR_OFFSET))(this);
		}

		::System::Void set_InventoryFilterPredicate(::Amazon::S3::Model::InventoryFilterPredicate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::InventoryFilterPredicate*))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYFILTER_SET_INVENTORYFILTERPREDICATE_OFFSET))(this, E195662459BB85EA);
		}

		::Amazon::S3::Model::InventoryFilterPredicate* get_InventoryFilterPredicate()
		{
			return ((::Amazon::S3::Model::InventoryFilterPredicate*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYFILTER_GET_INVENTORYFILTERPREDICATE_OFFSET))(this);
		}
	};
}
