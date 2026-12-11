#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/AxisState.h"
#include "unitysdk/Cinemachine/AxisState_Recentering.h"
#include "unitysdk/Cinemachine/CinemachineComponentBase.h"
#include "unitysdk/Cinemachine/CinemachineCore_Stage.h"
#include "unitysdk/Cinemachine/CinemachinePOV_RecenterTargetMode.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/Cinemachine/CinemachineVirtualCameraBase_TransitionParams.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Cinemachine { class ICinemachineCamera; }

#define CINEMACHINE_CINEMACHINEPOV_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xD889770)
#define CINEMACHINE_CINEMACHINEPOV_GETRECENTERTARGET_OFFSET UNITYSDK_OFFSET(0xD888690)
#define CINEMACHINE_CINEMACHINEPOV_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xD889750)
#define CINEMACHINE_CINEMACHINEPOV_GET_REQUIRESUSERINPUT_OFFSET UNITYSDK_OFFSET(0xD888670)
#define CINEMACHINE_CINEMACHINEPOV_GET_STAGE_OFFSET UNITYSDK_OFFSET(0xD889760)
#define CINEMACHINE_CINEMACHINEPOV_MUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0xD888EE0)
#define CINEMACHINE_CINEMACHINEPOV_NORMALIZEANGLE_OFFSET UNITYSDK_OFFSET(0xD888550)
#define CINEMACHINE_CINEMACHINEPOV_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD889740)
#define CINEMACHINE_CINEMACHINEPOV_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0xD8878B0)
#define CINEMACHINE_CINEMACHINEPOV_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD888580)
#define CINEMACHINE_CINEMACHINEPOV_PREPIPELINEMUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0xD888680)
#define CINEMACHINE_CINEMACHINEPOV_SETAXESFORROTATION_OFFSET UNITYSDK_OFFSET(0xD887BA0)
#define CINEMACHINE_CINEMACHINEPOV_UPDATEINPUTAXISPROVIDER_OFFSET UNITYSDK_OFFSET(0xD888D80)
#define CINEMACHINE_CINEMACHINEPOV__CTOR_OFFSET UNITYSDK_OFFSET(0xD888C50)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachinePOV_TypeDefinitionIndex = 57095;

	class CinemachinePOV : public ::Cinemachine::CinemachineComponentBase
	{
	public:
		::Cinemachine::CinemachinePOV_RecenterTargetMode m_RecenterTarget; // 0x28
		::System::Byte _padding0[0x4];
		::Cinemachine::AxisState m_VerticalAxis; // 0x30
		::Cinemachine::AxisState_Recentering m_VerticalRecentering; // 0xA0
		::Cinemachine::AxisState m_HorizontalAxis; // 0xC0
		::Cinemachine::AxisState_Recentering m_HorizontalRecentering; // 0x130
		::System::Boolean m_ApplyBeforeBody; // 0x150
		::System::Byte _padding1[0x3];
		::UnityEngine::Quaternion m_PreviousCameraRotation; // 0x154

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPOV__CTOR_OFFSET))(this);
		}

		::System::Boolean OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* ED55C0F16625EC47, ::UnityEngine::Vector3 A7FCCE7403D6C6C0, ::System::Single E137857F053F828C, ::Cinemachine::CinemachineVirtualCameraBase_TransitionParams& AA35C35DEEE75694)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, ::Cinemachine::CinemachineVirtualCameraBase_TransitionParams&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPOV_ONTRANSITIONFROMCAMERA_OFFSET))(this, ED55C0F16625EC47, A7FCCE7403D6C6C0, E137857F053F828C, AA35C35DEEE75694);
		}

		static ::System::Single NormalizeAngle(::System::Single F94EBBF50F4E7D67)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPOV_NORMALIZEANGLE_OFFSET))(F94EBBF50F4E7D67);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPOV_ONVALIDATE_OFFSET))(this);
		}

		::System::Boolean get_RequiresUserInput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPOV_GET_REQUIRESUSERINPUT_OFFSET))(this);
		}

		::System::Void PrePipelineMutateCameraState(::Cinemachine::CameraState& E4A1E691C4AF0F81, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPOV_PREPIPELINEMUTATECAMERASTATE_OFFSET))(this, E4A1E691C4AF0F81, E137857F053F828C);
		}

		::UnityEngine::Vector2 GetRecenterTarget()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPOV_GETRECENTERTARGET_OFFSET))(this);
		}

		::System::Void UpdateInputAxisProvider()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPOV_UPDATEINPUTAXISPROVIDER_OFFSET))(this);
		}

		::System::Void SetAxesForRotation(::UnityEngine::Quaternion EBD79773856AA7FD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPOV_SETAXESFORROTATION_OFFSET))(this, EBD79773856AA7FD);
		}

		::System::Void MutateCameraState(::Cinemachine::CameraState& ACDE345C7AA83449, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPOV_MUTATECAMERASTATE_OFFSET))(this, ACDE345C7AA83449, E137857F053F828C);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPOV_ONENABLE_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPOV_GET_ISVALID_OFFSET))(this);
		}

		::Cinemachine::CinemachineCore_Stage get_Stage()
		{
			return ((::Cinemachine::CinemachineCore_Stage(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPOV_GET_STAGE_OFFSET))(this);
		}

		::System::Void ForceCameraPosition(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion F4C7D247EFCF8BA4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEPOV_FORCECAMERAPOSITION_OFFSET))(this, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}
	};
}
