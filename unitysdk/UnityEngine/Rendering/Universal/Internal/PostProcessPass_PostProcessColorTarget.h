#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_POSTPROCESSPASS_POSTPROCESSCOLORTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x8DA6B0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int PostProcessPass_PostProcessColorTarget_TypeDefinitionIndex = 28224;

	struct alignas(4) PostProcessPass_PostProcessColorTarget
	{
		::UnityEngine::Rendering::RenderTargetIdentifier identifier; // 0x10
		::UnityEngine::RenderTextureDescriptor descriptor; // 0x38

		::System::Void _ctor(::UnityEngine::Rendering::RenderTargetIdentifier identifier, ::UnityEngine::RenderTextureDescriptor descriptor)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier, ::UnityEngine::RenderTextureDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_POSTPROCESSPASS_POSTPROCESSCOLORTARGET__CTOR_OFFSET))(this, identifier, descriptor);
		}
	};
}
