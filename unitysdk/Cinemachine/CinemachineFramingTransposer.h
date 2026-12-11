#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineComponentBase.h"
#include "unitysdk/Cinemachine/CinemachineCore_Stage.h"
#include "unitysdk/Cinemachine/CinemachineFramingTransposer_AdjustmentMode.h"
#include "unitysdk/Cinemachine/CinemachineFramingTransposer_FramingMode.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/Cinemachine/CinemachineVirtualCameraBase_TransitionParams.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace Cinemachine { class ICinemachineCamera; }
namespace Cinemachine { class ICinemachineTargetGroup; }
namespace Cinemachine::Utility { class PositionPredictor; }
namespace UnityEngine { class Transform; }

#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_COMPUTEGROUPBOUNDS_OFFSET UNITYSDK_OFFSET(0xD844250)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xD844130)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GETMAXDAMPTIME_OFFSET UNITYSDK_OFFSET(0xD845A90)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GETSCREENSPACEGROUPBOUNDINGBOX_OFFSET UNITYSDK_OFFSET(0xD844AF0)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GETTARGETHEIGHT_OFFSET UNITYSDK_OFFSET(0xD845360)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_BODYAPPLIESAFTERAIM_OFFSET UNITYSDK_OFFSET(0xD844120)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_HARDGUIDERECT_OFFSET UNITYSDK_OFFSET(0xD848880)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xD843F80)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_LASTBOUNDSMATRIX_OFFSET UNITYSDK_OFFSET(0xD8456D0)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_LASTBOUNDS_OFFSET UNITYSDK_OFFSET(0xD8489B0)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_SOFTGUIDERECT_OFFSET UNITYSDK_OFFSET(0xD845AB0)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_STAGE_OFFSET UNITYSDK_OFFSET(0xD845B00)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_TRACKEDPOINT_OFFSET UNITYSDK_OFFSET(0xD8489D0)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_MUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0xD845DD0)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ONTARGETOBJECTWARPED_OFFSET UNITYSDK_OFFSET(0xD845BA0)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0xD845700)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD844160)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ORTHOOFFSETTOSCREENBOUNDS_OFFSET UNITYSDK_OFFSET(0xD848670)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SCREENTOORTHO_OFFSET UNITYSDK_OFFSET(0xD845B10)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_HARDGUIDERECT_OFFSET UNITYSDK_OFFSET(0xD8489F0)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_LASTBOUNDSMATRIX_OFFSET UNITYSDK_OFFSET(0xD845A60)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_LASTBOUNDS_OFFSET UNITYSDK_OFFSET(0xD848C50)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_SOFTGUIDERECT_OFFSET UNITYSDK_OFFSET(0xD848B70)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_TRACKEDPOINT_OFFSET UNITYSDK_OFFSET(0xD845340)
#define CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER__CTOR_OFFSET UNITYSDK_OFFSET(0xD848A50)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineFramingTransposer_TypeDefinitionIndex = 56973;

	class CinemachineFramingTransposer : public ::Cinemachine::CinemachineComponentBase
	{
	public:
		::UnityEngine::Vector3 m_TrackedObjectOffset; // 0x28
		::System::Single m_LookaheadTime; // 0x34
		::System::Single m_LookaheadSmoothing; // 0x38
		::System::Boolean m_LookaheadIgnoreY; // 0x3C
		::System::Byte _padding0[0x3];
		::System::Single m_XDamping; // 0x40
		::System::Single m_YDamping; // 0x44
		::System::Single m_ZDamping; // 0x48
		::System::Boolean m_TargetMovementOnly; // 0x4C
		::System::Byte _padding1[0x3];
		::System::Single m_ScreenX; // 0x50
		::System::Single m_ScreenY; // 0x54
		::System::Single m_CameraDistance; // 0x58
		::System::Single m_DeadZoneWidth; // 0x5C
		::System::Single m_DeadZoneHeight; // 0x60
		::System::Single m_DeadZoneDepth; // 0x64
		::System::Boolean m_UnlimitedSoftZone; // 0x68
		::System::Byte _padding2[0x3];
		::System::Single m_SoftZoneWidth; // 0x6C
		::System::Single m_SoftZoneHeight; // 0x70
		::System::Single m_BiasX; // 0x74
		::System::Single m_BiasY; // 0x78
		::System::Boolean m_CenterOnActivate; // 0x7C
		::System::Byte _padding3[0x3];
		::Cinemachine::CinemachineFramingTransposer_FramingMode m_GroupFramingMode; // 0x80
		::Cinemachine::CinemachineFramingTransposer_AdjustmentMode m_AdjustmentMode; // 0x84
		::System::Single m_GroupFramingSize; // 0x88
		::System::Single m_MaxDollyIn; // 0x8C
		::System::Single m_MaxDollyOut; // 0x90
		::System::Single m_MinimumDistance; // 0x94
		::System::Single m_MaximumDistance; // 0x98
		::System::Single m_MinimumFOV; // 0x9C
		::System::Single m_MaximumFOV; // 0xA0
		::System::Single m_MinimumOrthoSize; // 0xA4
		::System::Single m_MaximumOrthoSize; // 0xA8
		::UnityEngine::Vector3 m_PreviousCameraPosition; // 0xAC
		::Cinemachine::Utility::PositionPredictor* m_Predictor; // 0xB8
		::UnityEngine::Vector3 _TrackedPoint_k__BackingField; // 0xC0
		::System::Boolean m_InheritingPosition; // 0xCC
		::System::Byte _padding4[0x3];
		::System::Single m_prevFOV; // 0xD0
		::UnityEngine::Quaternion m_prevRotation; // 0xD4
		::UnityEngine::Bounds _LastBounds_k__BackingField; // 0xE4
		::UnityEngine::Matrix4x4 _LastBoundsMatrix_k__BackingField; // 0xFC

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_ISVALID_OFFSET))(this);
		}

		::System::Boolean get_BodyAppliesAfterAim()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_BODYAPPLIESAFTERAIM_OFFSET))(this);
		}

		::System::Void ForceCameraPosition(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion F4C7D247EFCF8BA4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_FORCECAMERAPOSITION_OFFSET))(this, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ONVALIDATE_OFFSET))(this);
		}

		::UnityEngine::Vector3 ComputeGroupBounds(::Cinemachine::ICinemachineTargetGroup* F702B42BF3078ADF, ::Cinemachine::CameraState& ACDE345C7AA83449)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::Cinemachine::ICinemachineTargetGroup*, ::Cinemachine::CameraState&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_COMPUTEGROUPBOUNDS_OFFSET))(this, F702B42BF3078ADF, ACDE345C7AA83449);
		}

		::System::Void set_TrackedPoint(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_TRACKEDPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetTargetHeight(::UnityEngine::Vector2 A5C5845F56729559)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GETTARGETHEIGHT_OFFSET))(this, A5C5845F56729559);
		}

		::UnityEngine::Matrix4x4 get_LastBoundsMatrix()
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_LASTBOUNDSMATRIX_OFFSET))(this);
		}

		::System::Boolean OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* ED55C0F16625EC47, ::UnityEngine::Vector3 A7FCCE7403D6C6C0, ::System::Single E137857F053F828C, ::Cinemachine::CinemachineVirtualCameraBase_TransitionParams& AA35C35DEEE75694)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, ::Cinemachine::CinemachineVirtualCameraBase_TransitionParams&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ONTRANSITIONFROMCAMERA_OFFSET))(this, ED55C0F16625EC47, A7FCCE7403D6C6C0, E137857F053F828C, AA35C35DEEE75694);
		}

		::System::Void set_LastBoundsMatrix(::UnityEngine::Matrix4x4 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_LASTBOUNDSMATRIX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetMaxDampTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GETMAXDAMPTIME_OFFSET))(this);
		}

		::UnityEngine::Rect get_SoftGuideRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_SOFTGUIDERECT_OFFSET))(this);
		}

		::Cinemachine::CinemachineCore_Stage get_Stage()
		{
			return ((::Cinemachine::CinemachineCore_Stage(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_STAGE_OFFSET))(this);
		}

		::UnityEngine::Rect ScreenToOrtho(::UnityEngine::Rect A137317CD846B4E0, ::System::Single A102715225B16F55, ::System::Single F39D0F86C95804DC)
		{
			return ((::UnityEngine::Rect(*)(::PVOID, ::UnityEngine::Rect, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SCREENTOORTHO_OFFSET))(this, A137317CD846B4E0, A102715225B16F55, F39D0F86C95804DC);
		}

		::System::Void OnTargetObjectWarped(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 A047882B4BBAC1FB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ONTARGETOBJECTWARPED_OFFSET))(this, A729875DF9D84702, A047882B4BBAC1FB);
		}

		::System::Void MutateCameraState(::Cinemachine::CameraState& ACDE345C7AA83449, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_MUTATECAMERASTATE_OFFSET))(this, ACDE345C7AA83449, E137857F053F828C);
		}

		::UnityEngine::Rect get_HardGuideRect()
		{
			return ((::UnityEngine::Rect(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_HARDGUIDERECT_OFFSET))(this);
		}

		::UnityEngine::Vector3 OrthoOffsetToScreenBounds(::UnityEngine::Vector3 E38A2EFE5B8516BC, ::UnityEngine::Rect FE1D956D7404F09A)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_ORTHOOFFSETTOSCREENBOUNDS_OFFSET))(this, E38A2EFE5B8516BC, FE1D956D7404F09A);
		}

		::UnityEngine::Bounds get_LastBounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_LASTBOUNDS_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_TrackedPoint()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GET_TRACKEDPOINT_OFFSET))(this);
		}

		::System::Void set_HardGuideRect(::UnityEngine::Rect E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_HARDGUIDERECT_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Bounds GetScreenSpaceGroupBoundingBox(::Cinemachine::ICinemachineTargetGroup* F702B42BF3078ADF, ::UnityEngine::Vector3& AF78CCBDE604A425, ::UnityEngine::Quaternion F9F302CC8D487C44)
		{
			return ((::UnityEngine::Bounds(*)(::Cinemachine::ICinemachineTargetGroup*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_GETSCREENSPACEGROUPBOUNDINGBOX_OFFSET))(F702B42BF3078ADF, AF78CCBDE604A425, F9F302CC8D487C44);
		}

		::System::Void set_SoftGuideRect(::UnityEngine::Rect E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rect))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_SOFTGUIDERECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LastBounds(::UnityEngine::Bounds E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEFRAMINGTRANSPOSER_SET_LASTBOUNDS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
