#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_SHADERRESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x14D63910)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int ForwardRendererData_ShaderResources_TypeDefinitionIndex = 47441;

	class ForwardRendererData_ShaderResources : public ::System::Object
	{
	public:
		::UnityEngine::Shader* blitPS; // 0x10
		::UnityEngine::Shader* copyDepthPS; // 0x18
		::UnityEngine::Shader* screenSpaceShadowPS; // 0x20
		::UnityEngine::Shader* samplingPS; // 0x28
		::UnityEngine::Shader* stencilDeferredPS; // 0x30
		::UnityEngine::Shader* fallbackErrorPS; // 0x38
		::UnityEngine::Shader* fallbackLoadingPS; // 0x40
		::UnityEngine::Shader* materialErrorPS; // 0x48
		::UnityEngine::Shader* coreBlitPS; // 0x50
		::UnityEngine::Shader* coreBlitColorAndDepthPS; // 0x58
		::UnityEngine::Shader* cameraMotionVector; // 0x60
		::UnityEngine::Shader* objectMotionVector; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_FORWARDRENDERERDATA_SHADERRESOURCES__CTOR_OFFSET))(this);
		}
	};
}
