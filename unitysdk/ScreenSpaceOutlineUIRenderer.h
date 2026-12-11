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

#define SCREENSPACEOUTLINEUIRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DCF080)
#define SCREENSPACEOUTLINEUIRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14DCEE80)
#define SCREENSPACEOUTLINEUIRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DCEF80)
#define SCREENSPACEOUTLINEUIRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14DCF2A0)
#define SCREENSPACEOUTLINEUIRENDERER_SETSHADERPROPS_OFFSET UNITYSDK_OFFSET(0x14DCF0F0)
#define SCREENSPACEOUTLINEUIRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14DCF420)

inline static constexpr unsigned int ScreenSpaceOutlineUIRenderer_TypeDefinitionIndex = 47725;

class ScreenSpaceOutlineUIRenderer
{
public:
	::UnityEngine::Material* _material; // 0x30
	::UnityEngine::Experimental::Rendering::GraphicsFormat _cameraDepthFormat; // 0x38
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _cameraDepth; // 0x3C
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _cameraColor; // 0x44

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCREENSPACEOUTLINEUIRENDERER__CTOR_OFFSET))(this);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + SCREENSPACEOUTLINEUIRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + SCREENSPACEOUTLINEUIRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SCREENSPACEOUTLINEUIRENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Void SetShaderProps(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + SCREENSPACEOUTLINEUIRENDERER_SETSHADERPROPS_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + SCREENSPACEOUTLINEUIRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}
};
