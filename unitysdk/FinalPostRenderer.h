#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessRenderer.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/HDROutputUtils_Operation.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/ColorGamut.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/HDROutputUtils_HDRDisplayInformation.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

class MHYToneMapping;
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class FilmGrain; }
namespace UnityEngine::Rendering::Universal { class PostProcessData; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class Tonemapping; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define FINALPOSTRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E75EC0)
#define FINALPOSTRENDERER_FINALBLITEX_OFFSET UNITYSDK_OFFSET(0x14E757A0)
#define FINALPOSTRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14E75D20)
#define FINALPOSTRENDERER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E75F30)
#define FINALPOSTRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E73F70)
#define FINALPOSTRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14E74FD0)
#define FINALPOSTRENDERER_REQUIREHDROUTPUT_OFFSET UNITYSDK_OFFSET(0x14E74C50)
#define FINALPOSTRENDERER_REQUIRESRGBCONVERSIONBLITTOBACKBUFFER_OFFSET UNITYSDK_OFFSET(0x14E74C40)
#define FINALPOSTRENDERER_SETUPDITHERING_OFFSET UNITYSDK_OFFSET(0x14E74BC0)
#define FINALPOSTRENDERER_SETUPGRAIN_OFFSET UNITYSDK_OFFSET(0x14E73EF0)
#define FINALPOSTRENDERER_SETUPHDROUTPUT_OFFSET UNITYSDK_OFFSET(0x14E74E20)
#define FINALPOSTRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E75EB0)

inline static constexpr unsigned int FinalPostRenderer_TypeDefinitionIndex = 48106;

class FinalPostRenderer : public ::CustomPostProcessRenderer
{
public:
	::MHYToneMapping* m_MHYTonemapping; // 0x28
	::UnityEngine::Material* scalingSetup; // 0x30
	::UnityEngine::Material* easu; // 0x38
	::UnityEngine::Rendering::Universal::CameraData _cameraData; // 0x40
	::UnityEngine::Rendering::Universal::FilmGrain* m_FilmGrain; // 0x3F8
	::UnityEngine::Rendering::Universal::Tonemapping* m_Tonemapping; // 0x400
	::UnityEngine::Rendering::Universal::PostProcessData* m_Data; // 0x408
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_ScalingSetupTarget; // 0x410
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_CameraTarget; // 0x418
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_CameraDepthTarget; // 0x420
	::System::Int32 m_DitheringTextureIndex; // 0x428
	::System::Boolean _isTaaSharpeningEnabled; // 0x42C
	::System::Boolean m_HasFinalPass; // 0x42D
	::System::Byte _padding0[0x2];
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle m_UpscaledTarget; // 0x430

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FINALPOSTRENDERER__CTOR_OFFSET))(this);
	}

	::System::Void SetupGrain(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Material* B81365029BF3C26C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + FINALPOSTRENDERER_SETUPGRAIN_OFFSET))(this, F8200853BC1864A9, B81365029BF3C26C);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + FINALPOSTRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Boolean RequireHDROutput(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + FINALPOSTRENDERER_REQUIREHDROUTPUT_OFFSET))(this, F8200853BC1864A9);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + FINALPOSTRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Void SetupHDROutput(::UnityEngine::Rendering::HDROutputUtils_HDRDisplayInformation B4FA37A800AD85FB, ::UnityEngine::ColorGamut A7C70DB4022C06A5, ::UnityEngine::Material* B81365029BF3C26C, ::UnityEngine::Rendering::HDROutputUtils_Operation B391CEBE73F69535)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::HDROutputUtils_HDRDisplayInformation, ::UnityEngine::ColorGamut, ::UnityEngine::Material*, ::UnityEngine::Rendering::HDROutputUtils_Operation))((::PBYTE)hIl2Cpp + FINALPOSTRENDERER_SETUPHDROUTPUT_OFFSET))(this, B4FA37A800AD85FB, A7C70DB4022C06A5, B81365029BF3C26C, B391CEBE73F69535);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + FINALPOSTRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	static ::System::Void FinalBlitEx(::UnityEngine::Rendering::ScriptableRenderContext& B3A520062982CAA4, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Rendering::RTHandle* FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle* A5EC181AC2EC5E6E, ::UnityEngine::Rendering::RTHandle* A20577F007A4F71C, ::UnityEngine::Rendering::RenderBufferLoadAction B47406B3403FBBD5, ::UnityEngine::Rendering::RenderBufferStoreAction E004F88A6FE0D102, ::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 A49A55C10B2E1BEE, ::System::Boolean A5CEB10988AF72F8)
	{
		return ((::System::Void(*)(::UnityEngine::Rendering::ScriptableRenderContext&, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RTHandle*, ::UnityEngine::Rendering::RenderBufferLoadAction, ::UnityEngine::Rendering::RenderBufferStoreAction, ::UnityEngine::Material*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + FINALPOSTRENDERER_FINALBLITEX_OFFSET))(B3A520062982CAA4, BA7C6ED53DB25D8F, F8200853BC1864A9, FF234AD3F764F6AB, A5EC181AC2EC5E6E, A20577F007A4F71C, B47406B3403FBBD5, E004F88A6FE0D102, B81365029BF3C26C, A49A55C10B2E1BEE, A5CEB10988AF72F8);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FINALPOSTRENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Void SetupDithering(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9, ::UnityEngine::Material* B81365029BF3C26C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + FINALPOSTRENDERER_SETUPDITHERING_OFFSET))(this, F8200853BC1864A9, B81365029BF3C26C);
	}

	::System::Boolean RequireSRGBConversionBlitToBackBuffer(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + FINALPOSTRENDERER_REQUIRESRGBCONVERSIONBLITTOBACKBUFFER_OFFSET))(this, F8200853BC1864A9);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FINALPOSTRENDERER_ISACTIVE_OFFSET))(this);
	}
};
