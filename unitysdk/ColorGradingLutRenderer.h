#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessRenderer.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

class ColorGradingLutRenderer_A0648A5CEEFE167A;
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define COLORGRADINGLUTRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E47470)
#define COLORGRADINGLUTRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14E47210)
#define COLORGRADINGLUTRENDERER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E47200)
#define COLORGRADINGLUTRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E45770)
#define COLORGRADINGLUTRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14E455D0)
#define COLORGRADINGLUTRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E45750)

inline static constexpr unsigned int ColorGradingLutRenderer_TypeDefinitionIndex = 47978;

class ColorGradingLutRenderer : public ::CustomPostProcessRenderer
{
public:
	::UnityEngine::Material* lutBuilderLdr; // 0x28
	::UnityEngine::Material* lutBuilderHdr; // 0x30
	::ColorGradingLutRenderer_A0648A5CEEFE167A* passData; // 0x38
	::System::Boolean m_AllowColorGradingACESHDR; // 0x40
	::System::Byte _padding0[0x3];
	::UnityEngine::Experimental::Rendering::GraphicsFormat m_HdrLutFormat; // 0x44
	::UnityEngine::Experimental::Rendering::GraphicsFormat m_LdrLutFormat; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COLORGRADINGLUTRENDERER__CTOR_OFFSET))(this);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + COLORGRADINGLUTRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + COLORGRADINGLUTRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + COLORGRADINGLUTRENDERER_ISACTIVE_OFFSET))(this);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + COLORGRADINGLUTRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + COLORGRADINGLUTRENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}
};
