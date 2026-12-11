#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HYGTools::Dyeing::Data { class DyeableFurnitureRegionConfig; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HYGTOOLS_DYEING_DATA_DYEABLEFURNITUREREGIONCONFIGS__CTOR_OFFSET UNITYSDK_OFFSET(0xA100310)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int DyeableFurnitureRegionConfigs_TypeDefinitionIndex = 23857;

	class DyeableFurnitureRegionConfigs : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::HYGTools::Dyeing::Data::DyeableFurnitureRegionConfig*>* furnitureRegionConfigList; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEABLEFURNITUREREGIONCONFIGS__CTOR_OFFSET))(this);
		}
	};
}
