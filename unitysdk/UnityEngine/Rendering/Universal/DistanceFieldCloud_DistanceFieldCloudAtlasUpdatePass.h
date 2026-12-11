#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFIELDCLOUDATLASUPDATEPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14D78B00)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFIELDCLOUDATLASUPDATEPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D78B10)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFIELDCLOUDATLASUPDATEPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D78E10)
#define UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFIELDCLOUDATLASUPDATEPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D78400)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DistanceFieldCloud_DistanceFieldCloudAtlasUpdatePass_TypeDefinitionIndex = 47508;

	class DistanceFieldCloud_DistanceFieldCloudAtlasUpdatePass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(DistanceFieldCloud_DistanceFieldCloudAtlasUpdatePass_TypeDefinitionIndex)->GetStaticField(0x29330, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFIELDCLOUDATLASUPDATEPASS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFIELDCLOUDATLASUPDATEPASS__CCTOR_OFFSET))();
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& F33F121B9B6902C3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFIELDCLOUDATLASUPDATEPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, F33F121B9B6902C3);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DISTANCEFIELDCLOUD_DISTANCEFIELDCLOUDATLASUPDATEPASS_RECORDRENDERGRAPH_OFFSET))(this, B9480CA17D5C4EE5, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
