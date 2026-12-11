#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Dyeing/AssetType.h"

namespace System { class String; }
namespace miHoYo::HYG::Dyeing { class RegionConfig; }

#define HYGTOOLS_DYEING_DATA_DYEINGREGIONPRESETITEM__CTOR_OFFSET UNITYSDK_OFFSET(0xA49F850)

namespace HYGTools::Dyeing::Data
{
	inline static constexpr unsigned int DyeingRegionPresetItem_TypeDefinitionIndex = 25028;

	class DyeingRegionPresetItem : public ::System::Object
	{
	public:
		::System::String* presetName; // 0x10
		::miHoYo::HYG::Dyeing::AssetType assetType; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Dyeing::RegionConfig* region; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGTOOLS_DYEING_DATA_DYEINGREGIONPRESETITEM__CTOR_OFFSET))(this);
		}
	};
}
