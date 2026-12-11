#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHYDepthOfFieldQuality.h"
#include "unitysdk/UnityEngine/FilterMode.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"
#include "unitysdk/MHYDepthOfFieldRenderer_B461D167EDF8A917.h"
#include "unitysdk/MHYDepthOfFieldRenderer_EC27F0747CFC7DDB.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

class DepthOfFieldPassSettings;
class MHYDepthOfFieldRenderer_B8B968A5C220C2BC;
namespace System { class String; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define MHYDEPTHOFFIELDRENDERER_APPLYDILATERADIUSKEYWORD_OFFSET UNITYSDK_OFFSET(0x14E51ED0)
#define MHYDEPTHOFFIELDRENDERER_APPLYDOFQUALITYKEYWORDS_OFFSET UNITYSDK_OFFSET(0x14E54B30)
#define MHYDEPTHOFFIELDRENDERER_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x14E50540)
#define MHYDEPTHOFFIELDRENDERER_GETSHADERQUALITY_OFFSET UNITYSDK_OFFSET(0x14E54B20)
#define MHYDEPTHOFFIELDRENDERER_GET_USEFRAMERESOURCES_OFFSET UNITYSDK_OFFSET(0x14E54C40)
#define MHYDEPTHOFFIELDRENDERER_GET_VISIBLEINSCENEVIEW_OFFSET UNITYSDK_OFFSET(0x14E51EB0)
#define MHYDEPTHOFFIELDRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14E506A0)
#define MHYDEPTHOFFIELDRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E50850)
#define MHYDEPTHOFFIELDRENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14E52000)
#define MHYDEPTHOFFIELDRENDERER_SETUP_OFFSET UNITYSDK_OFFSET(0x14E50550)
#define MHYDEPTHOFFIELDRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14E51EC0)
#define MHYDEPTHOFFIELDRENDERER__RECORDRENDERGRAPH_G__CREATERT_26_0_OFFSET UNITYSDK_OFFSET(0x14E50340)

inline static constexpr unsigned int MHYDepthOfFieldRenderer_TypeDefinitionIndex = 47996;

class MHYDepthOfFieldRenderer
{
public:
	// static const ::System::String* kShaderKeywordDofQualityMedium; // 0x0
	// static const ::System::String* kShaderKeywordDofQualityHigh; // 0x0
	// static const ::System::String* kShaderKeywordDofDilateRadius2; // 0x0
	// static const ::System::String* kShaderKeywordDofDilateRadius3; // 0x0
	// static const ::System::Int32 kCocTileSize = 0x8; // 0x0
	// static const ::System::Int32 kDispatchGroupSize = 0x8; // 0x0
	// static const ::System::Int32 kMaxCocDilateRadius = 0x3; // 0x0
	// static const ::System::Single maxBlurRadius; // 0x0
	// static const ::System::String* kShaderKeywordDebugCocRange; // 0x0
	::DepthOfFieldPassSettings* m_PassSettings; // 0x30
	::UnityEngine::ComputeShader* m_Compute; // 0x38
	::MHYDepthOfFieldRenderer_B8B968A5C220C2BC* passData; // 0x40
	::System::Int32 m_HistoryPingPong; // 0x48
	::System::Boolean m_Active; // 0x4C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELDRENDERER__CTOR_OFFSET))(this);
	}

	static ::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _RecordRenderGraph_g__CreateRT_26_0(::System::Int32 A3E33A54D93E6797, ::System::Int32 FD358CE667466C93, ::UnityEngine::FilterMode A874E8B65468FDA9, ::UnityEngine::RenderTextureFormat FE25F91B8C8E97FF, ::System::Boolean BAB65411081E43F1, ::System::Boolean BDFC744ABB4556E2, ::System::String* E72BDBB74FF9E4A2, ::MHYDepthOfFieldRenderer_B461D167EDF8A917& param_7)
	{
		return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle(*)(::System::Int32, ::System::Int32, ::UnityEngine::FilterMode, ::UnityEngine::RenderTextureFormat, ::System::Boolean, ::System::Boolean, ::System::String*, ::MHYDepthOfFieldRenderer_B461D167EDF8A917&))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELDRENDERER__RECORDRENDERGRAPH_G__CREATERT_26_0_OFFSET))(A3E33A54D93E6797, FD358CE667466C93, A874E8B65468FDA9, FE25F91B8C8E97FF, BAB65411081E43F1, BDFC744ABB4556E2, E72BDBB74FF9E4A2, param_7);
	}

	::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELDRENDERER_FRAMECLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void Setup(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELDRENDERER_SETUP_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELDRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELDRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Boolean get_visibleInSceneView()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELDRENDERER_GET_VISIBLEINSCENEVIEW_OFFSET))(this);
	}

	static ::System::Void ApplyDilateRadiusKeyword(::UnityEngine::Material* B81365029BF3C26C, ::System::Int32 E88D499B767EACEB)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::System::Int32))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELDRENDERER_APPLYDILATERADIUSKEYWORD_OFFSET))(B81365029BF3C26C, E88D499B767EACEB);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELDRENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Boolean get_useFrameResources()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELDRENDERER_GET_USEFRAMERESOURCES_OFFSET))(this);
	}

	static ::System::Void ApplyDofQualityKeywords(::UnityEngine::Material* B81365029BF3C26C, ::MHYDepthOfFieldQuality F489F8CE4C4D1749)
	{
		return ((::System::Void(*)(::UnityEngine::Material*, ::MHYDepthOfFieldQuality))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELDRENDERER_APPLYDOFQUALITYKEYWORDS_OFFSET))(B81365029BF3C26C, F489F8CE4C4D1749);
	}

	static ::MHYDepthOfFieldQuality GetShaderQuality(::MHYDepthOfFieldRenderer_EC27F0747CFC7DDB& ADEAA7EFA6EC9F9F)
	{
		return ((::MHYDepthOfFieldQuality(*)(::MHYDepthOfFieldRenderer_EC27F0747CFC7DDB&))((::PBYTE)hIl2Cpp + MHYDEPTHOFFIELDRENDERER_GETSHADERQUALITY_OFFSET))(ADEAA7EFA6EC9F9F);
	}
};
