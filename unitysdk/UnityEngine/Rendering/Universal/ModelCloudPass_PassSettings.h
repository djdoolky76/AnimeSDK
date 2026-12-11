#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/DepthBits.h"

namespace UnityEngine { class Shader; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDPASS_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D5E280)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ModelCloudPass_PassSettings_TypeDefinitionIndex = 47428;

	class ModelCloudPass_PassSettings : public ::System::Object
	{
	public:
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* mergeShaderRef; // 0x10
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* cloudScreenSpaceShaderRef; // 0x18
		::UnityEngine::Rendering::DepthBits depthBits; // 0x20
		::System::Boolean simplifiedLighting; // 0x24
		::System::Boolean disableDither; // 0x25

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_MODELCLOUDPASS_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
