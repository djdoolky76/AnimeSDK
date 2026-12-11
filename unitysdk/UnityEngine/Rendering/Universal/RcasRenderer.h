#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessRenderer.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_RCASRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14E42010)
#define UNITYENGINE_RENDERING_UNIVERSAL_RCASRENDERER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E42140)
#define UNITYENGINE_RENDERING_UNIVERSAL_RCASRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E41D60)
#define UNITYENGINE_RENDERING_UNIVERSAL_RCASRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14E421B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RCASRENDERER_SETUP_OFFSET UNITYSDK_OFFSET(0x14E41DF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_RCASRENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E42110)
#define UNITYENGINE_RENDERING_UNIVERSAL_RCASRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E41D50)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int RcasRenderer_TypeDefinitionIndex = 47964;

	class RcasRenderer : public ::CustomPostProcessRenderer
	{
	public:
		static ::System::Int32* StaticGet__BlitTextureID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RcasRenderer_TypeDefinitionIndex)->GetStaticField(0xBB04, 1);
		}
		static ::System::Int32* StaticGet__CameraStencilTextureID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(RcasRenderer_TypeDefinitionIndex)->GetStaticField(0xBB08, 1);
		}
		// static const ::System::String* k_RCASCharacterSharpeningKeyword; // 0x0
		::UnityEngine::Rendering::Universal::CameraData _cameraData; // 0x28
		::System::Boolean _characterSharpeningEnabled; // 0x3E0
		::System::Boolean _taaSharpeningEnabled; // 0x3E1
		::System::Byte _padding0[0x2];
		::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _cameraDepthHandle; // 0x3E4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RCASRENDERER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RCASRENDERER__CCTOR_OFFSET))();
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RCASRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RCASRENDERER_SETUP_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RCASRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Boolean IsActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RCASRENDERER_ISACTIVE_OFFSET))(this);
		}

		::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_RCASRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
		}
	};
}
