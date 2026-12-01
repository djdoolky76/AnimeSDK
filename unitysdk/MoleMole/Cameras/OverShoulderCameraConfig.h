#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Cameras/OverShoulderCameraOutElevation.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraDataDeltaFlag.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERACONFIG_GETBLENDINFLAG_OFFSET UNITYSDK_OFFSET(0x142B5CF0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERACONFIG_GETBLENDOUTFLAG_OFFSET UNITYSDK_OFFSET(0x142B5D30)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERACONFIG_GET_RUNTIMEMAXPITCH_OFFSET UNITYSDK_OFFSET(0x142B5BC0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERACONFIG_GET_RUNTIMEMINPITCH_OFFSET UNITYSDK_OFFSET(0x142B5BB0)
#define MOLEMOLE_CAMERAS_OVERSHOULDERCAMERACONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x142B5BD0)

namespace MoleMole::Cameras
{
	inline static constexpr unsigned int OverShoulderCameraConfig_TypeDefinitionIndex = 42294;

	class OverShoulderCameraConfig : public ::System::Object
	{
	public:
		::System::Single minPitch; // 0x10
		::System::Single maxPitch; // 0x14
		::System::Boolean useOffsetBasePoint; // 0x18
		::System::Byte _padding0[0x7];
		::System::String* basePointAttachPoint; // 0x20
		::UnityEngine::Vector3 followOffset; // 0x28
		::UnityEngine::Vector3 cameraOffset; // 0x34
		::System::Single nearClipPlane; // 0x40
		::System::Single fieldOfView; // 0x44
		::System::Single rollAngle; // 0x48
		::System::Boolean enableInitPitchYawFollow; // 0x4C
		::System::Boolean enableInitPitch; // 0x4D
		::System::Byte _padding1[0x2];
		::System::Single initPitchAngle; // 0x50
		::System::Single initYawOffset; // 0x54
		::System::Single blendInDuration; // 0x58
		::System::Byte _padding2[0x4];
		::System::String* blendInCurveKey; // 0x60
		::System::Boolean IgnoreFovBlend; // 0x68
		::System::Byte _padding3[0x3];
		::System::Single blendInFovDuration; // 0x6C
		::System::String* blendInFovCurveKey; // 0x70
		::System::Single blendOutDuration; // 0x78
		::System::Byte _padding4[0x4];
		::System::String* blendOutCurveKey; // 0x80
		::MoleMole::Cameras::OverShoulderCameraOutElevation OutElevation; // 0x88
		::System::Boolean EnablePositionDamping; // 0x98
		::System::Boolean EnableOldPosDampingMethod; // 0x99
		::System::Boolean EnableLagPosDampingMethod; // 0x9A
		::System::Byte _padding5[0x1];
		::System::Single PositionDampingParamXZ; // 0x9C
		::System::Single PositionDampingParamY; // 0xA0
		::System::Boolean EnableListenRotateInput; // 0xA4
		::System::Byte _padding6[0x3];
		::System::Single ListenRotateInputSensitivityX; // 0xA8
		::System::Single ListenRotateInputSensitivityY; // 0xAC
		::System::Single MobileTouchSensitivityScale; // 0xB0
		::System::Boolean EnableRotateInputSmooth; // 0xB4
		::System::Byte _padding7[0x3];
		::UnityEngine::Vector2 AccelTime; // 0xB8
		::UnityEngine::Vector2 DecelTime; // 0xC0
		::System::Boolean ApplyCameraFowardAsAimDir; // 0xC8
		::System::Boolean IgnoreLookAtScreenOffset; // 0xC9
		::System::Boolean EnableStretchPosOffsetY; // 0xCA
		::System::Boolean forceUseActCameraFOV; // 0xCB
		::System::Boolean forceUseActCameraRollAngle; // 0xCC
		::System::Boolean useCoreSpaceV2BlendOut; // 0xCD
		::System::Boolean MuteCameraCollision; // 0xCE
		::System::Byte _padding8[0x1];
		::System::Single OverrideCollisionInterpToSpeed; // 0xD0
		::System::Boolean EnableShake; // 0xD4
		::System::Byte _padding9[0x3];
		::System::Single ShakeScale; // 0xD8
		::System::Boolean EnableZoom; // 0xDC
		::System::Boolean EnablePipelineOverrideZoom; // 0xDD
		::System::Byte _padding10[0x2];
		::System::Single ZoomScale; // 0xE0
		::System::Boolean EnableStretch; // 0xE4
		::System::Byte _padding11[0x3];
		::System::Single StretchScale; // 0xE8
		::System::Boolean isFirstPersonView; // 0xEC
		::System::Byte _padding12[0x3];
		::System::Single animatorPitchMinAngle; // 0xF0
		::System::Single animatorPitchMaxAngle; // 0xF4
		::System::String* animatorBlendTreeParam; // 0xF8
		::System::Single exitFirstPersonPolarAngle; // 0x100
		::System::Boolean summonedAnimatorBlend; // 0x104
		::System::Byte _padding13[0x3];
		::System::Collections::Generic::List_1<::System::String*>* setRenderVisibleList; // 0x108
		::System::Boolean isVisible; // 0x110
		::System::Boolean isApplyAllRender; // 0x111
		::System::Byte _padding14[0x2];
		::System::Single ListenerOffsetFromCameraForward; // 0x114

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERACONFIG__CTOR_OFFSET))(this);
		}

		::System::Single get_RuntimeMinPitch()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERACONFIG_GET_RUNTIMEMINPITCH_OFFSET))(this);
		}

		::System::Single get_RuntimeMaxPitch()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERACONFIG_GET_RUNTIMEMAXPITCH_OFFSET))(this);
		}

		::PipelineCamera::WorldBasicCameraDataDeltaFlag GetBlendInFlag()
		{
			return ((::PipelineCamera::WorldBasicCameraDataDeltaFlag(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERACONFIG_GETBLENDINFLAG_OFFSET))(this);
		}

		::PipelineCamera::WorldBasicCameraDataDeltaFlag GetBlendOutFlag()
		{
			return ((::PipelineCamera::WorldBasicCameraDataDeltaFlag(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERAS_OVERSHOULDERCAMERACONFIG_GETBLENDOUTFLAG_OFFSET))(this);
		}
	};
}
