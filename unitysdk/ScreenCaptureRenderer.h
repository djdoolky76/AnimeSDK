#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessRenderer.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

class ScreenCaptureRenderer_F55A5A93305F4FF4;
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define SCREENCAPTURERENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E10680)
#define SCREENCAPTURERENDERER_GET_SCREENCAPTURERT_OFFSET UNITYSDK_OFFSET(0x14E10710)
#define SCREENCAPTURERENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14E106E0)
#define SCREENCAPTURERENDERER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E10B20)
#define SCREENCAPTURERENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E10B30)
#define SCREENCAPTURERENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14E10720)
#define SCREENCAPTURERENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E106D0)

inline static constexpr unsigned int ScreenCaptureRenderer_TypeDefinitionIndex = 47835;

class ScreenCaptureRenderer : public ::CustomPostProcessRenderer
{
public:
	static ::UnityEngine::RenderTexture** StaticGet__rt()
	{
		return (::UnityEngine::RenderTexture**)Il2CppClass::FromTypeDefinitionIndex(ScreenCaptureRenderer_TypeDefinitionIndex)->GetStaticField(0xF0C8, 2);
	}
	static ::System::Boolean* StaticGet_isEnabled()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ScreenCaptureRenderer_TypeDefinitionIndex)->GetStaticField(0x8838, 1);
	}
	::ScreenCaptureRenderer_F55A5A93305F4FF4* _passData; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SCREENCAPTURERENDERER__CTOR_OFFSET))(this);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SCREENCAPTURERENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + SCREENCAPTURERENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	static ::UnityEngine::RenderTexture* get_ScreenCaptureRT()
	{
		return ((::UnityEngine::RenderTexture*(*)())((::PBYTE)hIl2Cpp + SCREENCAPTURERENDERER_GET_SCREENCAPTURERT_OFFSET))();
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + SCREENCAPTURERENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SCREENCAPTURERENDERER_ISACTIVE_OFFSET))(this);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + SCREENCAPTURERENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}
};
