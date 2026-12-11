#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

class ChacterLutRenderer_A2513848F030C6D3;
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering { class VolumeProfile; }
namespace UnityEngine::Rendering::Universal { class ColorCurves; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define CHACTERLUTRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D9BDA0)
#define CHACTERLUTRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14D9C200)
#define CHACTERLUTRENDERER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D9E090)
#define CHACTERLUTRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D9C4D0)
#define CHACTERLUTRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14D9BF50)
#define CHACTERLUTRENDERER_SETPASSDATA_OFFSET UNITYSDK_OFFSET(0x14D9C630)
#define CHACTERLUTRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D9C1F0)

inline static constexpr unsigned int ChacterLutRenderer_TypeDefinitionIndex = 47604;

class ChacterLutRenderer
{
public:
	::UnityEngine::Rendering::Universal::ColorCurves* _defaultCurves; // 0x30
	::UnityEngine::Rendering::RTHandle* _characterSubsurfaceColorLut; // 0x38
	::UnityEngine::Material* _subsurfaceColorLutBuilderLdr; // 0x40
	::ChacterLutRenderer_A2513848F030C6D3* shadowColorPassData; // 0x48
	::ChacterLutRenderer_A2513848F030C6D3* subsurfaceColorPassData; // 0x50
	::UnityEngine::Material* _shadowColorLutBuilderLdr; // 0x58
	::UnityEngine::Rendering::RTHandle* _characterShadowColorLut; // 0x60
	::System::Boolean _hasInitialized; // 0x68
	::System::Byte _padding0[0x3];
	::UnityEngine::Experimental::Rendering::GraphicsFormat m_LdrLutFormat; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHACTERLUTRENDERER__CTOR_OFFSET))(this);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHACTERLUTRENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + CHACTERLUTRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + CHACTERLUTRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + CHACTERLUTRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHACTERLUTRENDERER_ISACTIVE_OFFSET))(this);
	}

	::System::Void SetPassData(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData EF964BCCCCCC3214, ::UnityEngine::Rendering::RTHandle* E1B2BC00333E2765, ::UnityEngine::Rendering::VolumeProfile* FE736E71794FC29F, ::UnityEngine::Material* BEB96B28B995A32D, ::ChacterLutRenderer_A2513848F030C6D3* A5EF7BD641B6D403)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::VolumeProfile*, ::UnityEngine::Material*, ::ChacterLutRenderer_A2513848F030C6D3*))((::PBYTE)hIl2Cpp + CHACTERLUTRENDERER_SETPASSDATA_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, E1B2BC00333E2765, FE736E71794FC29F, BEB96B28B995A32D, A5EF7BD641B6D403);
	}
};
