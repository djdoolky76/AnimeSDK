#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UGC_REGION_REGIONEXPORTMATERIAL__CTOR_OFFSET UNITYSDK_OFFSET(0x9FE63D0)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionExportMaterial_TypeDefinitionIndex = 23608;

	class RegionExportMaterial : public ::System::Object
	{
	public:
		::System::UInt32 wallpaperMaterialConfigId; // 0x10
		::System::UInt32 floorMaterialConfigId; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONEXPORTMATERIAL__CTOR_OFFSET))(this);
		}
	};
}
