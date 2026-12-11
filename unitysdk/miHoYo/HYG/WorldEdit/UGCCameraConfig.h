#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector2Int.h"

namespace UnityEngine { class Gradient; }

#define MIHOYO_HYG_WORLDEDIT_UGCCAMERACONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB72AE00)

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int UGCCameraConfig_TypeDefinitionIndex = 8590;

	class UGCCameraConfig : public ::UnityEngine::ScriptableObject
	{
	public:
		// static const ::System::String* ResPath; // 0x0
		::UnityEngine::Vector2 camerePitchRange; // 0x18
		::UnityEngine::Vector2 camereDistanceRange; // 0x20
		::System::Single cameraMoveSensitivity; // 0x28
		::System::Single cameraRotateSensitivity; // 0x2C
		::System::Single cameraPullSensitivity; // 0x30
		::System::Single cameraLerpSensitivity; // 0x34
		::System::Boolean enableSphereLand; // 0x38
		::System::Byte _padding0[0x3];
		::System::Single sphereLandIntensity; // 0x3C
		::UnityEngine::Color unselectableHoverColor; // 0x40
		::UnityEngine::Color selectableHoverColor; // 0x50
		::UnityEngine::Color selectColor; // 0x60
		::UnityEngine::Color validDragColor; // 0x70
		::UnityEngine::Color invalidDragColor; // 0x80
		::UnityEngine::Color validTileBrushOutlineColor; // 0x90
		::UnityEngine::Color invalidTileBrushOutlineColor; // 0xA0
		::UnityEngine::Color invalidZoneColor; // 0xB0
		::UnityEngine::Gradient* loadBlockColorGradient; // 0xC0
		::UnityEngine::Vector2Int validTileCornerRange; // 0xC8
		::System::Single cameraWASDMoveFactor; // 0xD0
		::System::Single mobileCameraRotateSensitivity; // 0xD4
		::System::Single mobileCameraMoveSensitivity; // 0xD8
		::System::Single roomViewMoveLimitPaddingXZ; // 0xDC
		::System::Single overviewFitSizeMin; // 0xE0
		::System::Single overviewFitSizeMax; // 0xE4
		::System::Single overviewFitLenAtMin; // 0xE8
		::System::Single overviewFitLenAtMax; // 0xEC
		::System::Single roomFocusFitSizeMin; // 0xF0
		::System::Single roomFocusFitSizeMax; // 0xF4
		::System::Single roomFocusFitLenAtMin; // 0xF8
		::System::Single roomFocusFitLenAtMax; // 0xFC
		::System::Single viewSwitchArmLen; // 0x100
		::System::Single viewSwitchArmHysteresis; // 0x104
		::System::Single terrainModeDefaultPitch; // 0x108
		::System::Single terrainModeDefaultArmLen; // 0x10C
		::System::Single screenBorderMoveMmTouchLeft; // 0x110
		::System::Single screenBorderMoveMmTouchRight; // 0x114
		::System::Single screenBorderMoveMmTouchBottom; // 0x118
		::System::Single screenBorderMoveMmTouchTop; // 0x11C
		::System::Single screenBorderMoveMmDesktopLeft; // 0x120
		::System::Single screenBorderMoveMmDesktopRight; // 0x124
		::System::Single screenBorderMoveMmDesktopBottom; // 0x128
		::System::Single screenBorderMoveMmDesktopTop; // 0x12C
		::System::Single screenBorderMoveSpeedRateInnerTouch; // 0x130
		::System::Single screenBorderMoveSpeedRateOuterTouch; // 0x134
		::System::Single screenBorderMoveSpeedRateInnerDesktop; // 0x138
		::System::Single screenBorderMoveSpeedRateOuterDesktop; // 0x13C
		::System::Single screenBorderMoveFallbackShortEdgeMmTouch; // 0x140
		::System::Single screenBorderMoveFallbackShortEdgeMmDesktop; // 0x144
		::System::Single furnitureDragThresholdCells; // 0x148
		::System::Boolean enableBrushStartDeadZone; // 0x14C
		::System::Byte _padding1[0x3];
		::System::Single brushDeadZoneMmLeft; // 0x150
		::System::Single brushDeadZoneMmRight; // 0x154
		::System::Single brushDeadZoneMmBottom; // 0x158
		::System::Single brushDeadZoneMmTop; // 0x15C
		::System::Single brushDeadZoneFallbackShortEdgeMm; // 0x160
		::UnityEngine::Vector2 brushDeadZoneRatioClamp; // 0x164
		::System::Int32 multiSelectMaxCount; // 0x16C
		::UnityEngine::Vector2Int multiSelectMaxBoundsCellSize; // 0x170
		::UnityEngine::Color multiSelectColor; // 0x178
		::UnityEngine::Color multiSelectHoverColor; // 0x188
		::UnityEngine::Color multiSelectBoundsColor; // 0x198
		::System::Single boxSelectTipsDelay; // 0x1A8
		::System::Single boxSelectTriggerDuration; // 0x1AC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_UGCCAMERACONFIG__CTOR_OFFSET))(this);
		}
	};
}
