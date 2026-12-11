#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define MIHOYO_HYG_UGC_REGION_GLOBALREGIONFADESETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x8665580)

namespace miHoYo::HYG::UGC::Region
{
	inline static constexpr unsigned int GlobalRegionFadeSettings_TypeDefinitionIndex = 348;

	class GlobalRegionFadeSettings : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Single corridorSideRoomVisionAngleThreshold; // 0x18
		::System::Single corridorCascadeOutsetDistance; // 0x1C
		::System::Single corridorCascadeBothSidesDistance; // 0x20
		::System::Single ceilingFadeAngle; // 0x24
		::System::Single ceilingFadeDuration; // 0x28
		::System::Single wholeFadeDuration; // 0x2C
		::System::Single detailWallFadeDuration; // 0x30
		::System::Single roomHop0WallViewAngleThreshold; // 0x34
		::System::Single doorframeFadeDuration; // 0x38
		::System::Single entityDitherDuration; // 0x3C
		::System::Single wallVolumeInsetOffset; // 0x40
		::System::Single wallVolumeOutsetOffset; // 0x44
		::System::Single wallVolumeBothSidesOffset; // 0x48
		::System::Single wallVolumeElevationOffset; // 0x4C
		::System::Single editorOverviewWallFadeAngle; // 0x50
		::System::Single editorOverviewWallFadeOutsetDistance; // 0x54
		::System::Single editorOverviewWallFadeInsetDistance; // 0x58
		::System::Single editorOverviewWallFadeBothSidesDistance; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_REGION_GLOBALREGIONFADESETTINGS__CTOR_OFFSET))(this);
		}
	};
}
