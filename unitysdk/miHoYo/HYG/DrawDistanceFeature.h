#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"
#include "unitysdk/miHoYo/HYG/DrawDistanceFeature_DecalSettings.h"
#include "unitysdk/miHoYo/HYG/DrawDistanceFeature_TerrainSettings.h"

#define MIHOYO_HYG_DRAWDISTANCEFEATURE_APPLYDECALRADIUS_OFFSET UNITYSDK_OFFSET(0x983EB50)
#define MIHOYO_HYG_DRAWDISTANCEFEATURE_APPLYTERRAINANDOVERLAYRADIUS_OFFSET UNITYSDK_OFFSET(0x983ED10)
#define MIHOYO_HYG_DRAWDISTANCEFEATURE_APPLY_OFFSET UNITYSDK_OFFSET(0x983EC60)
#define MIHOYO_HYG_DRAWDISTANCEFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x983EE40)
#define MIHOYO_HYG_DRAWDISTANCEFEATURE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0x983EC50)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DrawDistanceFeature_TypeDefinitionIndex = 21791;

	class DrawDistanceFeature : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::miHoYo::HYG::DrawDistanceFeature_TerrainSettings terrainSettings; // 0x18
		::miHoYo::HYG::DrawDistanceFeature_DecalSettings decalSettings; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DRAWDISTANCEFEATURE__CTOR_OFFSET))(this);
		}

		::System::Void ApplyDecalRadius()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DRAWDISTANCEFEATURE_APPLYDECALRADIUS_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DRAWDISTANCEFEATURE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DRAWDISTANCEFEATURE_APPLY_OFFSET))(this);
		}

		::System::Void ApplyTerrainAndOverlayRadius()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DRAWDISTANCEFEATURE_APPLYTERRAINANDOVERLAYRADIUS_OFFSET))(this);
		}
	};
}
