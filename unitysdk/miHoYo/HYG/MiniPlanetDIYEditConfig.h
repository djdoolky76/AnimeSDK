#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

#define MIHOYO_HYG_MINIPLANETDIYEDITCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xC9E59F0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MiniPlanetDIYEditConfig_TypeDefinitionIndex = 15186;

	class MiniPlanetDIYEditConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		// static const ::System::String* A574A4F3A6EDBA42; // 0x0
		::System::Single dragPlaneOffset; // 0x18
		::System::Single sphereProbeColliderRadius; // 0x1C
		::System::Single surfaceRangeSlack; // 0x20
		::System::Single minPlanetScale; // 0x24
		::System::Single maxPlanetScale; // 0x28
		::System::Single zoomSpeed; // 0x2C
		::System::Single pinchZoomSpeed; // 0x30
		::System::Single panSpeed; // 0x34
		::System::Single panScreenMargin; // 0x38
		::System::Single rotateSpeedInsideSphere; // 0x3C
		::System::Single rotateSpeedOutsideNear; // 0x40
		::System::Single rotateSpeedOutsideFar; // 0x44
		::System::Single rotateSpeedJudgeOuterRadius; // 0x48
		::System::Single rotateInertiaDuration; // 0x4C
		::System::Single decorationLongPressDuration; // 0x50
		::System::Single decorationPressMoveThresholdPixels; // 0x54
		::System::Int32 limitedPlacementItemRank; // 0x58
		::System::Int32 limitedPlacementMaxCountPerConfig; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_MINIPLANETDIYEDITCONFIG__CTOR_OFFSET))(this);
		}
	};
}
