#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/HYGLodCameraMode.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Camera; }

#define UNITYENGINE_HYGLODCAMERACONFIG_GETMODEINTERNAL_OFFSET UNITYSDK_OFFSET(0x15079370)
#define UNITYENGINE_HYGLODCAMERACONFIG_GET_CUSTOMPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x150793D0)
#define UNITYENGINE_HYGLODCAMERACONFIG_GET_CUSTOMPOSITION_OFFSET UNITYSDK_OFFSET(0x15079390)
#define UNITYENGINE_HYGLODCAMERACONFIG_GET_MODE_OFFSET UNITYSDK_OFFSET(0x15079360)
#define UNITYENGINE_HYGLODCAMERACONFIG_SETUSECUSTOMCAMERA_OFFSET UNITYSDK_OFFSET(0x15079350)
#define UNITYENGINE_HYGLODCAMERACONFIG_SETUSECUSTOMPOSITION_INJECTED_OFFSET UNITYSDK_OFFSET(0x150793F0)
#define UNITYENGINE_HYGLODCAMERACONFIG_SETUSECUSTOMPOSITION_OFFSET UNITYSDK_OFFSET(0x150793E0)
#define UNITYENGINE_HYGLODCAMERACONFIG_SETUSEMAINCAMERA_OFFSET UNITYSDK_OFFSET(0x15079380)

namespace UnityEngine
{
	inline static constexpr unsigned int HYGLodCameraConfig_TypeDefinitionIndex = 52510;

	class HYGLodCameraConfig : public ::System::Object
	{
	public:
		static ::System::Void SetUseCustomCamera(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_HYGLODCAMERACONFIG_SETUSECUSTOMCAMERA_OFFSET))(F5E5245F24835D14);
		}

		static ::UnityEngine::HYGLodCameraMode get_mode()
		{
			return ((::UnityEngine::HYGLodCameraMode(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_HYGLODCAMERACONFIG_GET_MODE_OFFSET))();
		}

		static ::System::Void SetUseMainCamera()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_HYGLODCAMERACONFIG_SETUSEMAINCAMERA_OFFSET))();
		}

		static ::UnityEngine::Vector3 get_customPosition()
		{
			return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_HYGLODCAMERACONFIG_GET_CUSTOMPOSITION_OFFSET))();
		}

		static ::System::Void SetUseCustomPosition(::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_HYGLODCAMERACONFIG_SETUSECUSTOMPOSITION_OFFSET))(E9B0D312D0999C8E);
		}

		static ::System::Void SetUseCustomPosition_Injected(::UnityEngine::Vector3& E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_HYGLODCAMERACONFIG_SETUSECUSTOMPOSITION_INJECTED_OFFSET))(E9B0D312D0999C8E);
		}

		static ::System::Int32 GetModeInternal()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_HYGLODCAMERACONFIG_GETMODEINTERNAL_OFFSET))();
		}

		static ::System::Void get_customPosition_Injected(::UnityEngine::Vector3& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_HYGLODCAMERACONFIG_GET_CUSTOMPOSITION_INJECTED_OFFSET))(B8B007D6F7F41854);
		}
	};
}
