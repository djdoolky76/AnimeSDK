#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HYGTools::Dyeing::Data { class RegionColorTagItem; }
namespace HYGTools::Dyeing::Data { class RegionValueItem; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HYGTOOLS_DYEING_DATA_DYEABLEFURNITUREREGIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8AF5500)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int DyeableFurnitureRegionConfig_TypeDefinitionIndex = 20485;

	class DyeableFurnitureRegionConfig : public ::System::Object
	{
	public:
		::System::UInt32 configId; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::HYGTools::Dyeing::Data::RegionValueItem*>* regionColorGroupList; // 0x18
		::System::Collections::Generic::List_1<::HYGTools::Dyeing::Data::RegionValueItem*>* regionDefaultColorList; // 0x20
		::System::Collections::Generic::List_1<::HYGTools::Dyeing::Data::RegionColorTagItem*>* regionColorTagList; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEABLEFURNITUREREGIONCONFIG__CTOR_OFFSET))(this);
		}
	};
}
