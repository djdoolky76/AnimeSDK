#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessRenderer.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Light; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define LENSFLARERENDERER_GETLENSFLARELIGHTATTENUATION_OFFSET UNITYSDK_OFFSET(0x14DBD820)
#define LENSFLARERENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14DBD6F0)
#define LENSFLARERENDERER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14DBE860)
#define LENSFLARERENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DBE5C0)
#define LENSFLARERENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14DBDD40)
#define LENSFLARERENDERER_SETUP_OFFSET UNITYSDK_OFFSET(0x14DBD620)
#define LENSFLARERENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14DBE5B0)

inline static constexpr unsigned int LensFlareRenderer_TypeDefinitionIndex = 47687;

class LensFlareRenderer : public ::CustomPostProcessRenderer
{
public:
	::UnityEngine::Camera* _camera; // 0x28
	::System::Single _paniniDistance; // 0x30
	::UnityEngine::RenderTextureDescriptor _descriptor; // 0x34
	::System::Single _paniniCropToFit; // 0x68
	::System::Boolean _supportDataDrivenLensFlare; // 0x6C
	::System::Boolean _usePanini; // 0x6D

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LENSFLARERENDERER__CTOR_OFFSET))(this);
	}

	::System::Void Setup(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + LENSFLARERENDERER_SETUP_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + LENSFLARERENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Single GetLensFlareLightAttenuation(::UnityEngine::Light* F81CF1912C7BCBF9, ::UnityEngine::Camera* A28C0032EBE9726B, ::UnityEngine::Vector3 ECF8721E39E490E9)
	{
		return ((::System::Single(*)(::PVOID, ::UnityEngine::Light*, ::UnityEngine::Camera*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + LENSFLARERENDERER_GETLENSFLARELIGHTATTENUATION_OFFSET))(this, F81CF1912C7BCBF9, A28C0032EBE9726B, ECF8721E39E490E9);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + LENSFLARERENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + LENSFLARERENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LENSFLARERENDERER_ISACTIVE_OFFSET))(this);
	}
};
