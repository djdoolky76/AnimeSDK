#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_S3_MODEL_INVENTORYFILTERPREDICATE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D1A80)

namespace Amazon::S3::Model
{
	inline static constexpr unsigned int InventoryFilterPredicate_TypeDefinitionIndex = 53233;

	class InventoryFilterPredicate : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_MODEL_INVENTORYFILTERPREDICATE__CTOR_OFFSET))(this);
		}
	};
}
