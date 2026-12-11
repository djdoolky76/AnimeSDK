#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/Internal/MainLightShadowCasterPass_MainLightShadowCBData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONSHADOWMAPSETUPPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D21DA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONSHADOWMAPSETUPPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D21EB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONSHADOWMAPSETUPPASS_SETUPMAINLIGHTSHADOWRECEIVERCONSTANTS_OFFSET UNITYSDK_OFFSET(0x14D21830)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONSHADOWMAPSETUPPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D21DD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONSHADOWMAPSETUPPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D21D40)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ReflectionShadowmapSetupPass_TypeDefinitionIndex = 47232;

	class ReflectionShadowmapSetupPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Rendering::Universal::Internal::MainLightShadowCasterPass_MainLightShadowCBData* StaticGet_s_DefaultShadowCBData()
		{
			return (::UnityEngine::Rendering::Universal::Internal::MainLightShadowCasterPass_MainLightShadowCBData*)Il2CppClass::FromTypeDefinitionIndex(ReflectionShadowmapSetupPass_TypeDefinitionIndex)->GetStaticField(0x29130, 2);
		}

		::System::Void _ctor(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONSHADOWMAPSETUPPASS__CTOR_OFFSET))(this, E69733F733EB6B08);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONSHADOWMAPSETUPPASS__CCTOR_OFFSET))();
		}

		static ::System::Void SetupMainLightShadowReceiverConstants(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle ADF56BE18A3C072E)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONSHADOWMAPSETUPPASS_SETUPMAINLIGHTSHADOWRECEIVERCONSTANTS_OFFSET))(EF964BCCCCCC3214, ADF56BE18A3C072E);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONSHADOWMAPSETUPPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_REFLECTIONSHADOWMAPSETUPPASS_RECORDRENDERGRAPH_OFFSET))(this, B9480CA17D5C4EE5, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
