#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineCore_Stage.h"
#include "unitysdk/Cinemachine/CinemachineExtension.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cinemachine/CameraState.h"

namespace Cinemachine { class CinemachineBrain; }
namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace Cinemachine { class ICinemachineCamera; }
namespace System { class String; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define CINEMACHINE_CINEMACHINE3RDPERSONAIM_COMPUTEAIMTARGET_OFFSET UNITYSDK_OFFSET(0xD8ACAD0)
#define CINEMACHINE_CINEMACHINE3RDPERSONAIM_COMPUTELOOKATPOINT_OFFSET UNITYSDK_OFFSET(0xD8AC5E0)
#define CINEMACHINE_CINEMACHINE3RDPERSONAIM_DRAWRETICLE_OFFSET UNITYSDK_OFFSET(0xD8AC360)
#define CINEMACHINE_CINEMACHINE3RDPERSONAIM_GET_AIMTARGET_OFFSET UNITYSDK_OFFSET(0xD8ACF60)
#define CINEMACHINE_CINEMACHINE3RDPERSONAIM_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0xD8AC220)
#define CINEMACHINE_CINEMACHINE3RDPERSONAIM_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD8ACF80)
#define CINEMACHINE_CINEMACHINE3RDPERSONAIM_POSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0xD8ACCF0)
#define CINEMACHINE_CINEMACHINE3RDPERSONAIM_RESET_OFFSET UNITYSDK_OFFSET(0xD8ACFC0)
#define CINEMACHINE_CINEMACHINE3RDPERSONAIM_SET_AIMTARGET_OFFSET UNITYSDK_OFFSET(0xD8ACFF0)
#define CINEMACHINE_CINEMACHINE3RDPERSONAIM__CTOR_OFFSET UNITYSDK_OFFSET(0xD8ACFA0)

namespace Cinemachine
{
	inline static constexpr unsigned int Cinemachine3rdPersonAim_TypeDefinitionIndex = 57171;

	class Cinemachine3rdPersonAim : public ::Cinemachine::CinemachineExtension
	{
	public:
		::UnityEngine::LayerMask AimCollisionFilter; // 0x30
		::System::Byte _padding0[0x4];
		::System::String* IgnoreTag; // 0x38
		::System::Single AimDistance; // 0x40
		::System::Byte _padding1[0x4];
		::UnityEngine::RectTransform* AimTargetReticle; // 0x48
		::UnityEngine::Vector3 _AimTarget_k__BackingField; // 0x50

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINE3RDPERSONAIM__CTOR_OFFSET))(this);
		}

		::System::Boolean OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* ED55C0F16625EC47, ::UnityEngine::Vector3 A7FCCE7403D6C6C0, ::System::Single E137857F053F828C)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINE3RDPERSONAIM_ONTRANSITIONFROMCAMERA_OFFSET))(this, ED55C0F16625EC47, A7FCCE7403D6C6C0, E137857F053F828C);
		}

		::System::Void DrawReticle(::Cinemachine::CinemachineBrain* BD1FB19EC76ABC7D)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineBrain*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINE3RDPERSONAIM_DRAWRETICLE_OFFSET))(this, BD1FB19EC76ABC7D);
		}

		::UnityEngine::Vector3 ComputeLookAtPoint(::UnityEngine::Vector3 AA4685498C1C1829, ::UnityEngine::Transform* AD383174ABECCEC0)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINE3RDPERSONAIM_COMPUTELOOKATPOINT_OFFSET))(this, AA4685498C1C1829, AD383174ABECCEC0);
		}

		::UnityEngine::Vector3 ComputeAimTarget(::UnityEngine::Vector3 F9C02B9AF44B0472, ::UnityEngine::Transform* AD383174ABECCEC0)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINE3RDPERSONAIM_COMPUTEAIMTARGET_OFFSET))(this, F9C02B9AF44B0472, AD383174ABECCEC0);
		}

		::System::Void PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* A563857400C60671, ::Cinemachine::CinemachineCore_Stage B419F9428D2BF167, ::Cinemachine::CameraState& E4A1E691C4AF0F81, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore_Stage, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINE3RDPERSONAIM_POSTPIPELINESTAGECALLBACK_OFFSET))(this, A563857400C60671, B419F9428D2BF167, E4A1E691C4AF0F81, E137857F053F828C);
		}

		::UnityEngine::Vector3 get_AimTarget()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINE3RDPERSONAIM_GET_AIMTARGET_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINE3RDPERSONAIM_ONVALIDATE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINE3RDPERSONAIM_RESET_OFFSET))(this);
		}

		::System::Void set_AimTarget(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINE3RDPERSONAIM_SET_AIMTARGET_OFFSET))(this, E195662459BB85EA);
		}
	};
}
