#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

class CustomPostProcessConfig;
class CustomPostProcessRenderPass;
class CustomPostProcessRenderer;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class TemporalUpscalePass; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define CUSTOMPOSTPROCESSRENDERERFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D76F70)
#define CUSTOMPOSTPROCESSRENDERERFEATURE_CREATERENDERERS_OFFSET UNITYSDK_OFFSET(0x14D76840)
#define CUSTOMPOSTPROCESSRENDERERFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14D76C30)
#define CUSTOMPOSTPROCESSRENDERERFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D76ED0)
#define CUSTOMPOSTPROCESSRENDERERFEATURE_GET_USEFRAMERESOURCES_OFFSET UNITYSDK_OFFSET(0x14D76EC0)
#define CUSTOMPOSTPROCESSRENDERERFEATURE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D775B0)
#define CUSTOMPOSTPROCESSRENDERERFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D76BE0)

inline static constexpr unsigned int CustomPostProcessRendererFeature_TypeDefinitionIndex = 47502;

class CustomPostProcessRendererFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
{
public:
	static ::System::Int32* StaticGet_s_FogErfcxLut()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CustomPostProcessRendererFeature_TypeDefinitionIndex)->GetStaticField(0xB438, 1);
	}
	static ::System::Int32* StaticGet_s_FogLutMapParams()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CustomPostProcessRendererFeature_TypeDefinitionIndex)->GetStaticField(0xB43C, 1);
	}
	static ::UnityEngine::Vector4* StaticGet_s_FogLutMapParamsValue()
	{
		return (::UnityEngine::Vector4*)Il2CppClass::FromTypeDefinitionIndex(CustomPostProcessRendererFeature_TypeDefinitionIndex)->GetStaticField(0xB440, 1);
	}
	::CustomPostProcessConfig* config; // 0x20
	::CustomPostProcessRenderPass* _afterGBufferPass; // 0x28
	::CustomPostProcessRenderPass* _afterSkyboxPass; // 0x30
	::CustomPostProcessRenderPass* _afterTransparentPass; // 0x38
	::CustomPostProcessRenderPass* _beforePostProcessPass; // 0x40
	::CustomPostProcessRenderPass* _afterPostProcessPass; // 0x48
	::UnityEngine::Rendering::Universal::TemporalUpscalePass* _temporalUpscalePass; // 0x50
	::System::Boolean _fogLutBound; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERERFEATURE__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERERFEATURE__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::CustomPostProcessRenderer*>* CreateRenderers(::System::Collections::Generic::List_1<::System::String*>* FB6ADCF87CD8CABE, ::System::Collections::Generic::Dictionary_2<::System::String*, ::CustomPostProcessRenderer*>* BE0E086FE3FD5583)
	{
		return ((::System::Collections::Generic::List_1<::CustomPostProcessRenderer*>*(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::CustomPostProcessRenderer*>*))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERERFEATURE_CREATERENDERERS_OFFSET))(FB6ADCF87CD8CABE, BE0E086FE3FD5583);
	}

	::System::Void Create()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERERFEATURE_CREATE_OFFSET))(this);
	}

	::System::Boolean get_useFrameResources()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERERFEATURE_GET_USEFRAMERESOURCES_OFFSET))(this);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERERFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERERFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}
};
