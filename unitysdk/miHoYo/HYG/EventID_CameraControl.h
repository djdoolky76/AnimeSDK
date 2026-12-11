#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_EVENTID_CAMERACONTROL__CTOR_OFFSET UNITYSDK_OFFSET(0xC41CB60)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EventID_CameraControl_TypeDefinitionIndex = 12845;

	class EventID_CameraControl : public ::System::Object
	{
	public:
		// static const ::System::Int32 MoveCamera = 0xBB8; // 0x0
		// static const ::System::Int32 PullCamera = 0xBB9; // 0x0
		// static const ::System::Int32 RotateCamera = 0xBBA; // 0x0
		// static const ::System::Int32 ChangeFov = 0xBBB; // 0x0
		// static const ::System::Int32 SetPivotPosition = 0xBBC; // 0x0
		// static const ::System::Int32 SetRotate = 0xBBD; // 0x0
		// static const ::System::Int32 ResetCamera = 0xBBE; // 0x0
		// static const ::System::Int32 SwitchPhotoMode = 0xBBF; // 0x0
		// static const ::System::Int32 OnPhotoModeChanged = 0xBC3; // 0x0
		// static const ::System::Int32 ActiveFollowCamera = 0xBC0; // 0x0
		// static const ::System::Int32 SwitchCameraPosition = 0xBC1; // 0x0
		// static const ::System::Int32 SelfiePlayerPose = 0xBC2; // 0x0
		// static const ::System::Int32 HideSelfieStick = 0xBC4; // 0x0
		// static const ::System::Int32 OpenPhotographCamera = 0xBC5; // 0x0
		// static const ::System::Int32 ClosePhotographCamera = 0xBC6; // 0x0
		// static const ::System::Int32 TerrainCameraCollision = 0xBC7; // 0x0
		// static const ::System::Int32 LateUpdateStick = 0xBC8; // 0x0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EVENTID_CAMERACONTROL__CTOR_OFFSET))(this);
		}
	};
}
