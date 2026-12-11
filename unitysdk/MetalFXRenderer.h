#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessRenderer.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPassInput.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector2.h"

class MetalFXRenderer_E1D43FF98AB4D586;
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define METALFXRENDERER_CALCULATEJITTERMATRIX_OFFSET UNITYSDK_OFFSET(0x14DB3A10)
#define METALFXRENDERER_CALCULATEJITTER_OFFSET UNITYSDK_OFFSET(0x14DB3C60)
#define METALFXRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DB4150)
#define METALFXRENDERER_ENSURECONVERTEDMV_OFFSET UNITYSDK_OFFSET(0x14DB41C0)
#define METALFXRENDERER_GET_INPUT_OFFSET UNITYSDK_OFFSET(0x14DB3A00)
#define METALFXRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14DB3880)
#define METALFXRENDERER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14DB43A0)
#define METALFXRENDERER_ISENABLED_OFFSET UNITYSDK_OFFSET(0x14DB39D0)
#define METALFXRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DB3D40)
#define METALFXRENDERER_RELEASECONVERTEDMV_OFFSET UNITYSDK_OFFSET(0x14DB37D0)
#define METALFXRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14DB4380)
#define METALFXRENDERER_SETUP_OFFSET UNITYSDK_OFFSET(0x14DB4190)
#define METALFXRENDERER_SUPPORTMETALFX_OFFSET UNITYSDK_OFFSET(0x14DB41B0)
#define METALFXRENDERER_TICKCONTEXTS_OFFSET UNITYSDK_OFFSET(0x14DB3D30)
#define METALFXRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14DB39F0)

inline static constexpr unsigned int MetalFXRenderer_TypeDefinitionIndex = 47641;

class MetalFXRenderer : public ::CustomPostProcessRenderer
{
public:
	// static const ::System::Int32 kJitterPhaseCount = 0x8; // 0x0
	// static const ::System::Int32 kMaxFrameExpiration = 0x190; // 0x0
	::MetalFXRenderer_E1D43FF98AB4D586* passData; // 0x28
	::UnityEngine::Rendering::RTHandle* m_ConvertedMVHandle; // 0x30
	::UnityEngine::RenderTexture* m_ConvertedMV; // 0x38
	::System::Boolean m_ActiveThisFrame; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + METALFXRENDERER__CTOR_OFFSET))(this);
	}

	::System::Void ReleaseConvertedMV()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + METALFXRENDERER_RELEASECONVERTEDMV_OFFSET))(this);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + METALFXRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	static ::System::Boolean IsEnabled(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
	{
		return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + METALFXRENDERER_ISENABLED_OFFSET))(F8200853BC1864A9);
	}

	::UnityEngine::Rendering::Universal::ScriptableRenderPassInput get_input()
	{
		return ((::UnityEngine::Rendering::Universal::ScriptableRenderPassInput(*)(::PVOID))((::PBYTE)hIl2Cpp + METALFXRENDERER_GET_INPUT_OFFSET))(this);
	}

	static ::UnityEngine::Matrix4x4 CalculateJitterMatrix(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
	{
		return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + METALFXRENDERER_CALCULATEJITTERMATRIX_OFFSET))(F8200853BC1864A9);
	}

	::System::Void TickContexts(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + METALFXRENDERER_TICKCONTEXTS_OFFSET))(this, F8200853BC1864A9);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + METALFXRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + METALFXRENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Void Setup(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + METALFXRENDERER_SETUP_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	static ::System::Boolean SupportMetalFX()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + METALFXRENDERER_SUPPORTMETALFX_OFFSET))();
	}

	static ::UnityEngine::Vector2 CalculateJitter(::System::Int32 E78FB1320DABBB46)
	{
		return ((::UnityEngine::Vector2(*)(::System::Int32))((::PBYTE)hIl2Cpp + METALFXRENDERER_CALCULATEJITTER_OFFSET))(E78FB1320DABBB46);
	}

	::System::Void EnsureConvertedMV(::System::Int32 FA30CB9475971A48, ::System::Int32 A9F7604FD12BE911)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + METALFXRENDERER_ENSURECONVERTEDMV_OFFSET))(this, FA30CB9475971A48, A9F7604FD12BE911);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + METALFXRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + METALFXRENDERER_ISACTIVE_OFFSET))(this);
	}
};
