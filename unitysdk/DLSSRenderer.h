#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessRenderer.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPassInput.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

class DLSSRenderer_A957EF01684DE852;
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class DLSSPass; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderPipelineGlobalSettings; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define DLSSRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E634C0)
#define DLSSRENDERER_GET_INPUT_OFFSET UNITYSDK_OFFSET(0x14E63380)
#define DLSSRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14E633A0)
#define DLSSRENDERER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E632A0)
#define DLSSRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E63C40)
#define DLSSRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14E635B0)
#define DLSSRENDERER_SETUP_OFFSET UNITYSDK_OFFSET(0x14E631F0)
#define DLSSRENDERER_SUPPORTDLSS_OFFSET UNITYSDK_OFFSET(0x14E632C0)
#define DLSSRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E63390)

inline static constexpr unsigned int DLSSRenderer_TypeDefinitionIndex = 48059;

class DLSSRenderer : public ::CustomPostProcessRenderer
{
public:
	::DLSSRenderer_A957EF01684DE852* passData; // 0x28
	::UnityEngine::Rendering::Universal::DLSSPass* dlssPass; // 0x30
	::UnityEngine::RenderTexture* m_ConvertedMV; // 0x38
	::UnityEngine::Rendering::RTHandle* m_ConvertedMVHandle; // 0x40
	::System::Boolean m_UpscalingActiveThisFrame; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLSSRENDERER__CTOR_OFFSET))(this);
	}

	::System::Void Setup(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + DLSSRENDERER_SETUP_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DLSSRENDERER_ISACTIVE_OFFSET))(this);
	}

	static ::System::Boolean SupportDLSS(::UnityEngine::Rendering::Universal::UniversalRenderPipelineGlobalSettings* ED31A222357D36AB)
	{
		return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::UniversalRenderPipelineGlobalSettings*))((::PBYTE)hIl2Cpp + DLSSRENDERER_SUPPORTDLSS_OFFSET))(ED31A222357D36AB);
	}

	::UnityEngine::Rendering::Universal::ScriptableRenderPassInput get_input()
	{
		return ((::UnityEngine::Rendering::Universal::ScriptableRenderPassInput(*)(::PVOID))((::PBYTE)hIl2Cpp + DLSSRENDERER_GET_INPUT_OFFSET))(this);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + DLSSRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DLSSRENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + DLSSRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + DLSSRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}
};
