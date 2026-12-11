#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UGC_REGION_REGIONEXPORTRENDERING__CTOR_OFFSET UNITYSDK_OFFSET(0xC7467A0)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionExportRendering_TypeDefinitionIndex = 14036;

	class RegionExportRendering : public ::System::Object
	{
	public:
		::System::Single intensityLerp; // 0x10
		::System::Single temperatureLerp; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONEXPORTRENDERING__CTOR_OFFSET))(this);
		}
	};
}
