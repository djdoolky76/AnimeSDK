#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELINJECTPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E4DD00)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELINJECTPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E4DCD0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelInjectPass_TypeDefinitionIndex = 47982;

	class SurfelInjectPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELINJECTPASS__CTOR_OFFSET))(this);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELINJECTPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}
	};
}
