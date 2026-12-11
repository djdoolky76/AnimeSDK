#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::Internal { class PerObjectShadowPass_PassData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E61660)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWPASS_INITPASSDATA_OFFSET UNITYSDK_OFFSET(0x14E61670)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E60ED0)
#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E60E40)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int PerObjectShadowPass_TypeDefinitionIndex = 48038;

	class PerObjectShadowPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		::UnityEngine::Rendering::ProfilingSampler* m_ProfilingSampler; // 0xE0
		::System::Single m_ShadowDepthBias; // 0xE8
		::System::Single m_BoundScale; // 0xEC
		::System::Boolean m_EncapsulateSphereLandAABB; // 0xF0
		::System::Byte _padding0[0x3];
		::System::Single m_ShadowNormalBias; // 0xF4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWPASS__CTOR_OFFSET))(this);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWPASS_RECORDRENDERGRAPH_OFFSET))(this, B9480CA17D5C4EE5, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}

		::System::Void InitPassData(::UnityEngine::Rendering::Universal::Internal::PerObjectShadowPass_PassData*& AB574096EC6CB492, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::Internal::PerObjectShadowPass_PassData*&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_PEROBJECTSHADOWPASS_INITPASSDATA_OFFSET))(this, AB574096EC6CB492, A729875DF9D84702);
		}
	};
}
