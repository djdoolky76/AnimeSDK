#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessRenderer.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

class BloomRenderer_F172A1336FE4351D;
namespace System { class String; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define BLOOMRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14D54BB0)
#define BLOOMRENDERER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D55610)
#define BLOOMRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D53D90)
#define BLOOMRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14D54FE0)
#define BLOOMRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D53CF0)

inline static constexpr unsigned int BloomRenderer_TypeDefinitionIndex = 47402;

class BloomRenderer : public ::CustomPostProcessRenderer
{
public:
	// static const ::System::Int32 k_MaxPyramidSize = 0x10; // 0x0
	::BloomRenderer_F172A1336FE4351D* passData; // 0x28
	::Il2CppArray<::System::String*>* m_BloomMipUpNames; // 0x30
	::Il2CppArray<::System::String*>* m_BloomMipDownNames; // 0x38
	::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* m_BloomMipUpHandles; // 0x40
	::Il2CppArray<::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle>* m_BloomMipDownHandles; // 0x48
	::System::Boolean m_UseRGBM; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOOMRENDERER__CTOR_OFFSET))(this);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + BLOOMRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + BLOOMRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + BLOOMRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLOOMRENDERER_ISACTIVE_OFFSET))(this);
	}
};
