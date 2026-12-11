#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define SCREENSPACEOUTLINERENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DB19C0)
#define SCREENSPACEOUTLINERENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14DB08E0)
#define SCREENSPACEOUTLINERENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DB1A40)
#define SCREENSPACEOUTLINERENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14DB09E0)
#define SCREENSPACEOUTLINERENDERER_SETSHADERPROPS_OFFSET UNITYSDK_OFFSET(0x14DB13D0)
#define SCREENSPACEOUTLINERENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB1A30)

inline static constexpr unsigned int ScreenSpaceOutlineRenderer_TypeDefinitionIndex = 47631;

class ScreenSpaceOutlineRenderer
{
public:
	::UnityEngine::Material* _material; // 0x30
	::UnityEngine::Experimental::Rendering::GraphicsFormat _cameraDepthFormat; // 0x38
	::System::Single _currentRTWidth; // 0x3C
	::System::Single _currentRTHeight; // 0x40
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _cameraDepth; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCREENSPACEOUTLINERENDERER__CTOR_OFFSET))(this);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + SCREENSPACEOUTLINERENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + SCREENSPACEOUTLINERENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SCREENSPACEOUTLINERENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + SCREENSPACEOUTLINERENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Void SetShaderProps(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::System::Single B5617FE3040BD506, ::System::Single B2A91F09ECD38E84)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SCREENSPACEOUTLINERENDERER_SETSHADERPROPS_OFFSET))(this, BA7C6ED53DB25D8F, B5617FE3040BD506, B2A91F09ECD38E84);
	}
};
