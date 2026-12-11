#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

class CharacterColorGradingLutRenderer_E7C8B1E04383B4F0;
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ColorCurves; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define CHARACTERCOLORGRADINGLUTRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14EBE5A0)
#define CHARACTERCOLORGRADINGLUTRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14EBE6C0)
#define CHARACTERCOLORGRADINGLUTRENDERER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14EBEA30)
#define CHARACTERCOLORGRADINGLUTRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14EBD460)
#define CHARACTERCOLORGRADINGLUTRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14EBEB00)
#define CHARACTERCOLORGRADINGLUTRENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14EBE970)
#define CHARACTERCOLORGRADINGLUTRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14EBE6B0)

inline static constexpr unsigned int CharacterColorGradingLutRenderer_TypeDefinitionIndex = 48261;

class CharacterColorGradingLutRenderer
{
public:
	static ::UnityEngine::Vector4* StaticGet_NeutralChannelMixerRed()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(CharacterColorGradingLutRenderer_TypeDefinitionIndex)->GetStaticField(0xBC64, 1);
	}
	static ::UnityEngine::Vector4* StaticGet_NeutralSplitShadows()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(CharacterColorGradingLutRenderer_TypeDefinitionIndex)->GetStaticField(0xBC74, 1);
	}
	static ::UnityEngine::Vector4* StaticGet_NeutralChannelMixerGreen()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(CharacterColorGradingLutRenderer_TypeDefinitionIndex)->GetStaticField(0xBC84, 1);
	}
	static ::System::Single* StaticGet_LogToLinearZero()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(CharacterColorGradingLutRenderer_TypeDefinitionIndex)->GetStaticField(0xBC94, 1);
	}
	static ::UnityEngine::Vector3* StaticGet_NeutralColorBalance()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(CharacterColorGradingLutRenderer_TypeDefinitionIndex)->GetStaticField(0xBC98, 1);
	}
	static ::UnityEngine::Vector4* StaticGet_NeutralSplitHighlights()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(CharacterColorGradingLutRenderer_TypeDefinitionIndex)->GetStaticField(0xBCA4, 1);
	}
	static ::UnityEngine::Vector4* StaticGet_NeutralChannelMixerBlue()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(CharacterColorGradingLutRenderer_TypeDefinitionIndex)->GetStaticField(0xBCB4, 1);
	}
	static ::UnityEngine::Vector4* StaticGet_NeutralLift()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(CharacterColorGradingLutRenderer_TypeDefinitionIndex)->GetStaticField(0xBCC4, 1);
	}
	static ::UnityEngine::Vector4* StaticGet_NeutralGamma()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(CharacterColorGradingLutRenderer_TypeDefinitionIndex)->GetStaticField(0xBCD4, 1);
	}
	static ::UnityEngine::Vector4* StaticGet_NeutralGain()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(CharacterColorGradingLutRenderer_TypeDefinitionIndex)->GetStaticField(0xBCE4, 1);
	}
	::UnityEngine::Material* _lutBuilderHdr; // 0x30
	::UnityEngine::Rendering::Universal::ColorCurves* _neutralCurves; // 0x38
	::UnityEngine::Rendering::RTHandle* _characterColorGradingLut; // 0x40
	::CharacterColorGradingLutRenderer_E7C8B1E04383B4F0* _passData; // 0x48
	::UnityEngine::Experimental::Rendering::GraphicsFormat _hdrLutFormat; // 0x50
	::System::Boolean _isInitialized; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCOLORGRADINGLUTRENDERER__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CHARACTERCOLORGRADINGLUTRENDERER__CCTOR_OFFSET))();
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + CHARACTERCOLORGRADINGLUTRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CHARACTERCOLORGRADINGLUTRENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + CHARACTERCOLORGRADINGLUTRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CHARACTERCOLORGRADINGLUTRENDERER_ISACTIVE_OFFSET))(this);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + CHARACTERCOLORGRADINGLUTRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}
};
