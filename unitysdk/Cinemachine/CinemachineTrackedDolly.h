#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineComponentBase.h"
#include "unitysdk/Cinemachine/CinemachineCore_Stage.h"
#include "unitysdk/Cinemachine/CinemachinePathBase_PositionUnits.h"
#include "unitysdk/Cinemachine/CinemachineTrackedDolly_AutoDolly.h"
#include "unitysdk/Cinemachine/CinemachineTrackedDolly_CameraUpMode.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/Cinemachine/CameraState.h"

namespace Cinemachine { class CinemachinePathBase; }

#define CINEMACHINE_CINEMACHINETRACKEDDOLLY_GETCAMERAORIENTATIONATPATHPOINT_OFFSET UNITYSDK_OFFSET(0xD852DD0)
#define CINEMACHINE_CINEMACHINETRACKEDDOLLY_GETMAXDAMPTIME_OFFSET UNITYSDK_OFFSET(0xD8535A0)
#define CINEMACHINE_CINEMACHINETRACKEDDOLLY_GET_ANGULARDAMPING_OFFSET UNITYSDK_OFFSET(0xD853550)
#define CINEMACHINE_CINEMACHINETRACKEDDOLLY_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xD851520)
#define CINEMACHINE_CINEMACHINETRACKEDDOLLY_GET_STAGE_OFFSET UNITYSDK_OFFSET(0xD8536A0)
#define CINEMACHINE_CINEMACHINETRACKEDDOLLY_MUTATECAMERASTATE_OFFSET UNITYSDK_OFFSET(0xD851590)
#define CINEMACHINE_CINEMACHINETRACKEDDOLLY__CTOR_OFFSET UNITYSDK_OFFSET(0xD853610)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineTrackedDolly_TypeDefinitionIndex = 56990;

	class CinemachineTrackedDolly : public ::Cinemachine::CinemachineComponentBase
	{
	public:
		::Cinemachine::CinemachinePathBase* m_Path; // 0x28
		::System::Single m_PathPosition; // 0x30
		::Cinemachine::CinemachinePathBase_PositionUnits m_PositionUnits; // 0x34
		::UnityEngine::Vector3 m_PathOffset; // 0x38
		::System::Single m_XDamping; // 0x44
		::System::Single m_YDamping; // 0x48
		::System::Single m_ZDamping; // 0x4C
		::Cinemachine::CinemachineTrackedDolly_CameraUpMode m_CameraUp; // 0x50
		::System::Single m_PitchDamping; // 0x54
		::System::Single m_YawDamping; // 0x58
		::System::Single m_RollDamping; // 0x5C
		::Cinemachine::CinemachineTrackedDolly_AutoDolly m_AutoDolly; // 0x60
		::System::Single m_PreviousPathPosition; // 0x70
		::UnityEngine::Quaternion m_PreviousOrientation; // 0x74
		::UnityEngine::Vector3 m_PreviousCameraPosition; // 0x84

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINETRACKEDDOLLY__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINETRACKEDDOLLY_GET_ISVALID_OFFSET))(this);
		}

		::System::Void MutateCameraState(::Cinemachine::CameraState& ACDE345C7AA83449, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINETRACKEDDOLLY_MUTATECAMERASTATE_OFFSET))(this, ACDE345C7AA83449, E137857F053F828C);
		}

		::UnityEngine::Quaternion GetCameraOrientationAtPathPoint(::UnityEngine::Quaternion E9AD6FF3330BC1F7, ::UnityEngine::Vector3 BDB3D854A5FFD6D7)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINETRACKEDDOLLY_GETCAMERAORIENTATIONATPATHPOINT_OFFSET))(this, E9AD6FF3330BC1F7, BDB3D854A5FFD6D7);
		}

		::System::Single GetMaxDampTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINETRACKEDDOLLY_GETMAXDAMPTIME_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_AngularDamping()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINETRACKEDDOLLY_GET_ANGULARDAMPING_OFFSET))(this);
		}

		::Cinemachine::CinemachineCore_Stage get_Stage()
		{
			return ((::Cinemachine::CinemachineCore_Stage(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINETRACKEDDOLLY_GET_STAGE_OFFSET))(this);
		}
	};
}
