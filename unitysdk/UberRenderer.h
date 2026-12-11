#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessRenderer.h"
#include "unitysdk/UnityEngine/CameraType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

class CharacterColorGradingLut;
class MHYToneMapping;
class Para;
class UberRenderer_F30640C03EB6AA89;
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ColorAdjustments; }
namespace UnityEngine::Rendering::Universal { class ColorLookup; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal { class Vignette; }

#define UBERRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14F11400)
#define UBERRENDERER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14F11280)
#define UBERRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14F10E50)
#define UBERRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14F11290)
#define UBERRENDERER_SETUPCHARACTERCOLORGRADING_OFFSET UNITYSDK_OFFSET(0x14F10010)
#define UBERRENDERER_SETUPCOLORGRADING_OFFSET UNITYSDK_OFFSET(0x14F10120)
#define UBERRENDERER_SETUPMHYTONEMAPPING_OFFSET UNITYSDK_OFFSET(0x14F10D70)
#define UBERRENDERER_SETUPPARA_OFFSET UNITYSDK_OFFSET(0x14F10460)
#define UBERRENDERER_SETUPVIGNETTE_OFFSET UNITYSDK_OFFSET(0x14F10AC0)
#define UBERRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14F10E40)

inline static constexpr unsigned int UberRenderer_TypeDefinitionIndex = 48449;

class UberRenderer : public ::CustomPostProcessRenderer
{
public:
	::MHYToneMapping* m_MHYTonemapping; // 0x28
	::CharacterColorGradingLut* m_CharacterColorGradingLut; // 0x30
	::UberRenderer_F30640C03EB6AA89* passDataCurrent; // 0x38
	::UnityEngine::Rendering::Universal::Vignette* m_Vignette; // 0x40
	::UberRenderer_F30640C03EB6AA89* passDataTemplate; // 0x48
	::UnityEngine::Rendering::Universal::ColorAdjustments* m_ColorAdjustments; // 0x50
	::UnityEngine::Rendering::Universal::ColorLookup* m_ColorLookup; // 0x58
	::Para* m_Para; // 0x60
	::UnityEngine::ComputeShader* _vertexHeatmapCS; // 0x68
	::UnityEngine::CameraType _cameraType; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UBERRENDERER__CTOR_OFFSET))(this);
	}

	::System::Void SetupCharacterColorGrading(::UnityEngine::Material* B81365029BF3C26C, ::System::Boolean B9D3672700BDEB66)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*, ::System::Boolean))((::PBYTE)hIl2Cpp + UBERRENDERER_SETUPCHARACTERCOLORGRADING_OFFSET))(this, B81365029BF3C26C, B9D3672700BDEB66);
	}

	::System::Void SetupColorGrading(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Material* B81365029BF3C26C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UBERRENDERER_SETUPCOLORGRADING_OFFSET))(this, EF964BCCCCCC3214, B81365029BF3C26C);
	}

	::System::Void SetupPara(::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UBERRENDERER_SETUPPARA_OFFSET))(this, EF964BCCCCCC3214);
	}

	::System::Void SetupVignette(::UnityEngine::Material* B81365029BF3C26C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UBERRENDERER_SETUPVIGNETTE_OFFSET))(this, B81365029BF3C26C);
	}

	::System::Void SetupMHYToneMapping(::UnityEngine::Material* B81365029BF3C26C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + UBERRENDERER_SETUPMHYTONEMAPPING_OFFSET))(this, B81365029BF3C26C);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UBERRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UBERRENDERER_ISACTIVE_OFFSET))(this);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + UBERRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UBERRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}
};
