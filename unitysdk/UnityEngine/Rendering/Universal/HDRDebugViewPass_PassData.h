#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/HDRDebugMode.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Material; }

#define UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_PASSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14E85680)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int HDRDebugViewPass_PassData_TypeDefinitionIndex = 48161;

	class HDRDebugViewPass_PassData : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::Universal::CameraData cameraData; // 0x10
		::UnityEngine::Material* material; // 0x3C8
		::UnityEngine::Rendering::Universal::HDRDebugMode hdrDebugMode; // 0x3D0
		::UnityEngine::Vector4 luminanceParameters; // 0x3D4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_HDRDEBUGVIEWPASS_PASSDATA__CTOR_OFFSET))(this);
		}
	};
}
