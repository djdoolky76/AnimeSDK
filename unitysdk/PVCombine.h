#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessRenderer.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/TextureHandle.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define PVCOMBINE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14ED97C0)
#define PVCOMBINE_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14ED85B0)
#define PVCOMBINE_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14ED98F0)
#define PVCOMBINE_RENDER_OFFSET UNITYSDK_OFFSET(0x14ED86F0)
#define PVCOMBINE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14ED8580)
#define PVCOMBINE__CTOR_OFFSET UNITYSDK_OFFSET(0x14ED86E0)

inline static constexpr unsigned int PVCombine_TypeDefinitionIndex = 48329;

class PVCombine : public ::CustomPostProcessRenderer
{
public:
	static ::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>** StaticGet_s_MRTIds()
	{
		return (::Il2CppArray<::UnityEngine::Rendering::RenderTargetIdentifier>**)Il2CppClass::FromTypeDefinitionIndex(PVCombine_TypeDefinitionIndex)->GetStaticField(0x29B70, 2);
	}
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _pvSelection; // 0x28
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _pvAlbedo; // 0x30
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _pvGreenColor; // 0x38
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _pvPosition; // 0x40
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _pvLightShadow; // 0x48
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _pvDepth; // 0x50
	::UnityEngine::Experimental::Rendering::RenderGraphModule::TextureHandle _pvNormal; // 0x58

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PVCOMBINE__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PVCOMBINE__CTOR_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PVCOMBINE_ISACTIVE_OFFSET))(this);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + PVCOMBINE_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + PVCOMBINE_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + PVCOMBINE_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}
};
