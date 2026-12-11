#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0xADB4A10)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ScatterBlurFeature_PassSettings_TypeDefinitionIndex = 5197;

	class ScatterBlurFeature_PassSettings : public ::System::Object
	{
	public:
		::UnityEngine::Shader* scatterBlurShader; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SCATTERBLURFEATURE_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
