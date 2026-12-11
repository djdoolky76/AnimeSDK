#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/AxisState.h"
#include "unitysdk/Cinemachine/AxisState_Recentering.h"
#include "unitysdk/Cinemachine/CinemachineOrbitalTransposer_Heading.h"
#include "unitysdk/Cinemachine/CinemachineTransposer.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cinemachine/CameraState.h"
#include "unitysdk/Cinemachine/CinemachineVirtualCameraBase_TransitionParams.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace Cinemachine { class CinemachineOrbitalTransposer_UpdateHeadingDelegate; }
namespace Cinemachine { class ICinemachineCamera; }
namespace Cinemachine::Utility { class HeadingTracker; }
namespace UnityEngine { class Rigidbody; }
namespace UnityEngine { class Transform; }

#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_FORCECAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xD89B110)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GETAXISCLOSESTVALUE_OFFSET UNITYSDK_OFFSET(0xD89A8F0)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GETTARGETCAMERAPOSITION_OFFSET UNITYSDK_OFFSET(0xD899210)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GETTARGETHEADING_OFFSET UNITYSDK_OFFSET(0xD89B410)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GET_REQUIRESUSERINPUT_OFFSET UNITYSDK_OFFSET(0xD89A540)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_MUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0xD899580)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD89B1E0)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONTARGETOBJECTWARPED_OFFSET UNITYSDK_OFFSET(0xD89B210)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONTRANSITIONFROMCAMERA_OFFSET UNITYSDK_OFFSET(0xD89A690)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD89A390)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_UPDATEHEADING_1_OFFSET UNITYSDK_OFFSET(0xD894830)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_UPDATEHEADING_OFFSET UNITYSDK_OFFSET(0xD8991D0)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_UPDATEINPUTAXISPROVIDER_OFFSET UNITYSDK_OFFSET(0xD89A550)
#define CINEMACHINE_CINEMACHINEORBITALTRANSPOSER__CTOR_OFFSET UNITYSDK_OFFSET(0xD89BEF0)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineOrbitalTransposer_TypeDefinitionIndex = 57127;

	class CinemachineOrbitalTransposer : public ::Cinemachine::CinemachineTransposer
	{
	public:
		::Cinemachine::CinemachineOrbitalTransposer_Heading m_Heading; // 0xA0
		::Cinemachine::AxisState_Recentering m_RecenterToTargetHeading; // 0xAC
		::System::Byte _padding0[0x4];
		::Cinemachine::AxisState m_XAxis; // 0xD0
		::System::Single m_LegacyRadius; // 0x140
		::System::Single m_LegacyHeightOffset; // 0x144
		::System::Single m_LegacyHeadingBias; // 0x148
		::System::Boolean m_HeadingIsSlave; // 0x14C
		::System::Byte _padding1[0x3];
		::Cinemachine::CinemachineOrbitalTransposer_UpdateHeadingDelegate* HeadingUpdater; // 0x150
		::UnityEngine::Vector3 m_LastTargetPosition; // 0x158
		::System::Byte _padding2[0x4];
		::Cinemachine::Utility::HeadingTracker* mHeadingTracker; // 0x168
		::UnityEngine::Rigidbody* m_TargetRigidBody; // 0x170
		::UnityEngine::Transform* m_PreviousTarget; // 0x178
		::UnityEngine::Vector3 m_LastCameraPosition; // 0x180
		::System::Single m_LastHeading; // 0x18C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER__CTOR_OFFSET))(this);
		}

		::System::Single UpdateHeading(::System::Single E137857F053F828C, ::UnityEngine::Vector3 BDB3D854A5FFD6D7, ::Cinemachine::AxisState& EC12E2CAB40B9172)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3, ::Cinemachine::AxisState&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_UPDATEHEADING_OFFSET))(this, E137857F053F828C, BDB3D854A5FFD6D7, EC12E2CAB40B9172);
		}

		::UnityEngine::Vector3 GetTargetCameraPosition(::UnityEngine::Vector3 A7FCCE7403D6C6C0)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GETTARGETCAMERAPOSITION_OFFSET))(this, A7FCCE7403D6C6C0);
		}

		::System::Void MutateCameraState(::Cinemachine::CameraState& ACDE345C7AA83449, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_MUTATECAMERASTATE_OFFSET))(this, ACDE345C7AA83449, E137857F053F828C);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONVALIDATE_OFFSET))(this);
		}

		::System::Boolean get_RequiresUserInput()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GET_REQUIRESUSERINPUT_OFFSET))(this);
		}

		::System::Void UpdateInputAxisProvider()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_UPDATEINPUTAXISPROVIDER_OFFSET))(this);
		}

		::System::Boolean OnTransitionFromCamera(::Cinemachine::ICinemachineCamera* ED55C0F16625EC47, ::UnityEngine::Vector3 A7FCCE7403D6C6C0, ::System::Single E137857F053F828C, ::Cinemachine::CinemachineVirtualCameraBase_TransitionParams& AA35C35DEEE75694)
		{
			return ((::System::Boolean(*)(::PVOID, ::Cinemachine::ICinemachineCamera*, ::UnityEngine::Vector3, ::System::Single, ::Cinemachine::CinemachineVirtualCameraBase_TransitionParams&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONTRANSITIONFROMCAMERA_OFFSET))(this, ED55C0F16625EC47, A7FCCE7403D6C6C0, E137857F053F828C, AA35C35DEEE75694);
		}

		::System::Void ForceCameraPosition(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion F4C7D247EFCF8BA4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_FORCECAMERAPOSITION_OFFSET))(this, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnTargetObjectWarped(::UnityEngine::Transform* A729875DF9D84702, ::UnityEngine::Vector3 A047882B4BBAC1FB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_ONTARGETOBJECTWARPED_OFFSET))(this, A729875DF9D84702, A047882B4BBAC1FB);
		}

		::System::Single GetTargetHeading(::System::Single A468228B21C40E6F, ::UnityEngine::Quaternion AAB3807E9D79475A)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GETTARGETHEADING_OFFSET))(this, A468228B21C40E6F, AAB3807E9D79475A);
		}

		::System::Single GetAxisClosestValue(::UnityEngine::Vector3 AE916325708EE644, ::UnityEngine::Vector3 BDB3D854A5FFD6D7)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_GETAXISCLOSESTVALUE_OFFSET))(this, AE916325708EE644, BDB3D854A5FFD6D7);
		}

		::System::Single UpdateHeading_1(::System::Single E137857F053F828C, ::UnityEngine::Vector3 BDB3D854A5FFD6D7, ::Cinemachine::AxisState& EC12E2CAB40B9172, ::Cinemachine::AxisState_Recentering& A752DE997E4C6117, ::System::Boolean A8726186B0592F63)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3, ::Cinemachine::AxisState&, ::Cinemachine::AxisState_Recentering&, ::System::Boolean))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEORBITALTRANSPOSER_UPDATEHEADING_1_OFFSET))(this, E137857F053F828C, BDB3D854A5FFD6D7, EC12E2CAB40B9172, A752DE997E4C6117, A8726186B0592F63);
		}
	};
}
