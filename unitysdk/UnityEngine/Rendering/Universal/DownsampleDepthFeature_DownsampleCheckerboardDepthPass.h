#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_DOWNSAMPLECHECKERBOARDDEPTHPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E82750)
#define UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_DOWNSAMPLECHECKERBOARDDEPTHPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E83440)
#define UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_DOWNSAMPLECHECKERBOARDDEPTHPASS_RENDER_OFFSET UNITYSDK_OFFSET(0x14E82760)
#define UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_DOWNSAMPLECHECKERBOARDDEPTHPASS_SETSHADER_OFFSET UNITYSDK_OFFSET(0x14E82740)
#define UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_DOWNSAMPLECHECKERBOARDDEPTHPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E83500)
#define UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_DOWNSAMPLECHECKERBOARDDEPTHPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E826D0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DownsampleDepthFeature_DownsampleCheckerboardDepthPass_TypeDefinitionIndex = 48154;

	class DownsampleDepthFeature_DownsampleCheckerboardDepthPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Rendering::ProfilingSampler** StaticGet_m_ProfilingSampler()
		{
			return (::UnityEngine::Rendering::ProfilingSampler**)Il2CppClass::FromTypeDefinitionIndex(DownsampleDepthFeature_DownsampleCheckerboardDepthPass_TypeDefinitionIndex)->GetStaticField(0x298D8, 2);
		}
		::UnityEngine::ComputeShader* m_DownsampleShader; // 0xE0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_DOWNSAMPLECHECKERBOARDDEPTHPASS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_DOWNSAMPLECHECKERBOARDDEPTHPASS__CCTOR_OFFSET))();
		}

		::System::Void SetShader(::UnityEngine::ComputeShader* F6CD076F48C9FDE8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_DOWNSAMPLECHECKERBOARDDEPTHPASS_SETSHADER_OFFSET))(this, F6CD076F48C9FDE8);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& F33F121B9B6902C3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_DOWNSAMPLECHECKERBOARDDEPTHPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, F33F121B9B6902C3);
		}

		::System::Void Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& A4746128E244DE47, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& F3FF9139E5E67F50, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& BAF136E0EC67E126, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& B4D182DE428946C5, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle& B278B30DA8AE7DE2, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle&, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_DOWNSAMPLECHECKERBOARDDEPTHPASS_RENDER_OFFSET))(this, BBB5C00340068E9A, A4746128E244DE47, F3FF9139E5E67F50, BAF136E0EC67E126, B4D182DE428946C5, B278B30DA8AE7DE2, EF964BCCCCCC3214);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DOWNSAMPLEDEPTHFEATURE_DOWNSAMPLECHECKERBOARDDEPTHPASS_RECORDRENDERGRAPH_OFFSET))(this, B9480CA17D5C4EE5, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}
	};
}
