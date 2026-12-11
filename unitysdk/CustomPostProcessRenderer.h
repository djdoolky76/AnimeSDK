#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPassInput.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class ProfilingSampler; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define CUSTOMPOSTPROCESSRENDERER_DISPOSE_1_OFFSET UNITYSDK_OFFSET(0x14D4EE00)
#define CUSTOMPOSTPROCESSRENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D35360)
#define CUSTOMPOSTPROCESSRENDERER_ENQUEUECOMPANIONPASSES_OFFSET UNITYSDK_OFFSET(0x14D4ED80)
#define CUSTOMPOSTPROCESSRENDERER_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x14D4EDA0)
#define CUSTOMPOSTPROCESSRENDERER_GET_INITIALIZED_OFFSET UNITYSDK_OFFSET(0x14D4EDE0)
#define CUSTOMPOSTPROCESSRENDERER_GET_INPUT_OFFSET UNITYSDK_OFFSET(0x14D4EE30)
#define CUSTOMPOSTPROCESSRENDERER_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x14D4ED90)
#define CUSTOMPOSTPROCESSRENDERER_GET_PROFILINGSAMPLER_OFFSET UNITYSDK_OFFSET(0x14D4EDD0)
#define CUSTOMPOSTPROCESSRENDERER_GET_USEFRAMERESOURCES_OFFSET UNITYSDK_OFFSET(0x14D4EDB0)
#define CUSTOMPOSTPROCESSRENDERER_GET_VISIBLEINSCENEVIEW_OFFSET UNITYSDK_OFFSET(0x14D4EDC0)
#define CUSTOMPOSTPROCESSRENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14D3CDC0)
#define CUSTOMPOSTPROCESSRENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D4EE60)
#define CUSTOMPOSTPROCESSRENDERER_SETUP_1_OFFSET UNITYSDK_OFFSET(0x14D3CEA0)
#define CUSTOMPOSTPROCESSRENDERER_SETUP_OFFSET UNITYSDK_OFFSET(0x14D4ED70)
#define CUSTOMPOSTPROCESSRENDERER_SET_INITIALIZED_OFFSET UNITYSDK_OFFSET(0x14D4EDF0)
#define CUSTOMPOSTPROCESSRENDERER_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0x14D4EE50)
#define CUSTOMPOSTPROCESSRENDERER_SET_PROFILINGSAMPLER_OFFSET UNITYSDK_OFFSET(0x14D4EE40)
#define CUSTOMPOSTPROCESSRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D3D4B0)

inline static constexpr unsigned int CustomPostProcessRenderer_TypeDefinitionIndex = 47372;

class CustomPostProcessRenderer : public ::System::Object
{
public:
	::UnityEngine::Material* _material_k__BackingField; // 0x10
	::UnityEngine::Rendering::ProfilingSampler* _profilingSampler_k__BackingField; // 0x18
	::System::Boolean _initialized_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERER__CTOR_OFFSET))(this);
	}

	::System::Void Setup(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERER_SETUP_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Void EnqueueCompanionPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERER_ENQUEUECOMPANIONPASSES_OFFSET))(this, B139C40FA156547E);
	}

	::UnityEngine::Material* get_material()
	{
		return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERER_GET_MATERIAL_OFFSET))(this);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERER_FRAMECLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Boolean get_useFrameResources()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERER_GET_USEFRAMERESOURCES_OFFSET))(this);
	}

	::System::Boolean get_visibleInSceneView()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERER_GET_VISIBLEINSCENEVIEW_OFFSET))(this);
	}

	::UnityEngine::Rendering::ProfilingSampler* get_profilingSampler()
	{
		return ((::UnityEngine::Rendering::ProfilingSampler*(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERER_GET_PROFILINGSAMPLER_OFFSET))(this);
	}

	::System::Boolean get_initialized()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERER_GET_INITIALIZED_OFFSET))(this);
	}

	::System::Void set_initialized(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERER_SET_INITIALIZED_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void Dispose_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERER_DISPOSE_1_OFFSET))(this);
	}

	::System::Void Setup_1(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERER_SETUP_1_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::UnityEngine::Rendering::Universal::ScriptableRenderPassInput get_input()
	{
		return ((::UnityEngine::Rendering::Universal::ScriptableRenderPassInput(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERER_GET_INPUT_OFFSET))(this);
	}

	::System::Void set_profilingSampler(::UnityEngine::Rendering::ProfilingSampler* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProfilingSampler*))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERER_SET_PROFILINGSAMPLER_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void set_material(::UnityEngine::Material* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERER_SET_MATERIAL_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}
};
