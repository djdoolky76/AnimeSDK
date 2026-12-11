#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INVOKEONRENDEROBJECTCALLBACKPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D1A850)
#define UNITYENGINE_RENDERING_UNIVERSAL_INVOKEONRENDEROBJECTCALLBACKPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14D1A8B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INVOKEONRENDEROBJECTCALLBACKPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D1A7D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int InvokeOnRenderObjectCallbackPass_TypeDefinitionIndex = 47212;

	class InvokeOnRenderObjectCallbackPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INVOKEONRENDEROBJECTCALLBACKPASS__CTOR_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INVOKEONRENDEROBJECTCALLBACKPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle AA0F97E7D489E4E8, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle EEC72BED080CA8A2, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INVOKEONRENDEROBJECTCALLBACKPASS_RENDER_OFFSET))(this, BBB5C00340068E9A, AA0F97E7D489E4E8, EEC72BED080CA8A2, EF964BCCCCCC3214);
		}
	};
}
