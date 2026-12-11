#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraTarget.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

class FFB13F53B38FC213;
namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraLevelConfig; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraManager; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraState; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_BLENDWEIGHT_OFFSET UNITYSDK_OFFSET(0x8593F50)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_FOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0x85942D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_LEVELCONFIG_OFFSET UNITYSDK_OFFSET(0x85940F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_LOOKATTARGET_OFFSET UNITYSDK_OFFSET(0x85942C0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_MAINCAMERATRANS_OFFSET UNITYSDK_OFFSET(0x8593DF0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_MAINCAMERA_OFFSET UNITYSDK_OFFSET(0x8593E30)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_MAINVCAM_OFFSET UNITYSDK_OFFSET(0x8594300)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_MANAGER_OFFSET UNITYSDK_OFFSET(0x8594070)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_PERFORM_OFFSET UNITYSDK_OFFSET(0x8594280)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_PLAYER_OFFSET UNITYSDK_OFFSET(0x8594030)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_STATE_OFFSET UNITYSDK_OFFSET(0x8593DD0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_ONLEVELRESET_OFFSET UNITYSDK_OFFSET(0x8593E60)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_REFRESHTARGETS_OFFSET UNITYSDK_OFFSET(0x8593F60)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_SET_BLENDWEIGHT_OFFSET UNITYSDK_OFFSET(0x8593DC0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_SET_FOLLOWTARGET_OFFSET UNITYSDK_OFFSET(0x85942B0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_SET_LOOKATTARGET_OFFSET UNITYSDK_OFFSET(0x85942A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_SET_MAINVCAM_OFFSET UNITYSDK_OFFSET(0x8594290)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_SET_PERFORM_OFFSET UNITYSDK_OFFSET(0x8594060)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_SET_STATE_OFFSET UNITYSDK_OFFSET(0x8593DE0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x85942E0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraModuleData_TypeDefinitionIndex = 47;

	class HYGCameraModuleData : public ::System::Object
	{
	public:
		::FFB13F53B38FC213* _perform_k__BackingField; // 0x10
		::miHoYo::HYG::HYGCamera::HYGCameraState* _state_k__BackingField; // 0x18
		::Cinemachine::CinemachineVirtualCameraBase* _mainVcam_k__BackingField; // 0x20
		::miHoYo::HYG::HYGCamera::CameraTarget follow; // 0x28
		::miHoYo::HYG::HYGCamera::CameraTarget lookAt; // 0x70
		::UnityEngine::Transform* _lookAtTarget_k__BackingField; // 0xB8
		::UnityEngine::Transform* _followTarget_k__BackingField; // 0xC0
		::UnityEngine::Vector2 projectionOffset; // 0xC8
		::System::Single _BlendWeight_k__BackingField; // 0xD0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA__CTOR_OFFSET))(this);
		}

		::System::Void set_BlendWeight(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_SET_BLENDWEIGHT_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::HYGCamera::HYGCameraState* get_state()
		{
			return ((::miHoYo::HYG::HYGCamera::HYGCameraState*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_STATE_OFFSET))(this);
		}

		::System::Void set_state(::miHoYo::HYG::HYGCamera::HYGCameraState* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraState*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Transform* get_MainCameraTrans()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_MAINCAMERATRANS_OFFSET))(this);
		}

		::System::Void OnLevelReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_ONLEVELRESET_OFFSET))(this);
		}

		::System::Single get_BlendWeight()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_BLENDWEIGHT_OFFSET))(this);
		}

		::UnityEngine::Camera* get_MainCamera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_MAINCAMERA_OFFSET))(this);
		}

		::System::Void RefreshTargets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_REFRESHTARGETS_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_Player()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_PLAYER_OFFSET))(this);
		}

		::System::Void set_perform(::FFB13F53B38FC213* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::FFB13F53B38FC213*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_SET_PERFORM_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::HYGCamera::HYGCameraManager* get_Manager()
		{
			return ((::miHoYo::HYG::HYGCamera::HYGCameraManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_MANAGER_OFFSET))(this);
		}

		::miHoYo::HYG::HYGCamera::HYGCameraLevelConfig* get_LevelConfig()
		{
			return ((::miHoYo::HYG::HYGCamera::HYGCameraLevelConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_LEVELCONFIG_OFFSET))(this);
		}

		::FFB13F53B38FC213* get_perform()
		{
			return ((::FFB13F53B38FC213*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_PERFORM_OFFSET))(this);
		}

		::System::Void set_mainVcam(::Cinemachine::CinemachineVirtualCameraBase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_SET_MAINVCAM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_lookAtTarget(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_SET_LOOKATTARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_followTarget(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_SET_FOLLOWTARGET_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Transform* get_lookAtTarget()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_LOOKATTARGET_OFFSET))(this);
		}

		::UnityEngine::Transform* get_followTarget()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_FOLLOWTARGET_OFFSET))(this);
		}

		::Cinemachine::CinemachineVirtualCameraBase* get_mainVcam()
		{
			return ((::Cinemachine::CinemachineVirtualCameraBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMODULEDATA_GET_MAINVCAM_OFFSET))(this);
		}
	};
}
