#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionEntityPolicy.h"
#include "unitysdk/F0DD5E06F66DDD5E.h"

namespace System { class String; }

#define MIHOYO_HYG_UGC_REGION_REGIONSTREAMINGTIERPRESET_FROMTIER_OFFSET UNITYSDK_OFFSET(0x8DF1E10)
#define MIHOYO_HYG_UGC_REGION_REGIONSTREAMINGTIERPRESET_TOTIER_OFFSET UNITYSDK_OFFSET(0x8DF1D30)
#define MIHOYO_HYG_UGC_REGION_REGIONSTREAMINGTIERPRESET__CTOR_OFFSET UNITYSDK_OFFSET(0x8DF1F60)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int RegionStreamingTierPreset_TypeDefinitionIndex = 21350;

	class RegionStreamingTierPreset : public ::System::Object
	{
	public:
		::System::String* id; // 0x10
		::System::String* comment; // 0x18
		::System::Boolean regionVisible; // 0x20
		::System::Byte _padding0[0x3];
		::miHoYo::HYG::UGC::Region::RegionEntityPolicy entityPolicy; // 0x24
		::System::Boolean lightingEnabled; // 0x28
		::System::Boolean aoEnabled; // 0x29
		::System::Boolean reflectionEnabled; // 0x2A
		::System::Boolean shadowCasterEnabled; // 0x2B
		::System::Boolean useBoxLight; // 0x2C
		::System::Boolean entityLightEnabled; // 0x2D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONSTREAMINGTIERPRESET__CTOR_OFFSET))(this);
		}

		::F0DD5E06F66DDD5E ToTier()
		{
			return ((::F0DD5E06F66DDD5E(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONSTREAMINGTIERPRESET_TOTIER_OFFSET))(this);
		}

		static ::miHoYo::HYG::UGC::Region::RegionStreamingTierPreset* FromTier(::System::String* F91819856C862CCF, ::F0DD5E06F66DDD5E EA19F7EF1FB162EC, ::System::String* EC265B3121588D8C)
		{
			return ((::miHoYo::HYG::UGC::Region::RegionStreamingTierPreset*(*)(::System::String*, ::F0DD5E06F66DDD5E, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_REGIONSTREAMINGTIERPRESET_FROMTIER_OFFSET))(F91819856C862CCF, EA19F7EF1FB162EC, EC265B3121588D8C);
		}
	};
}
