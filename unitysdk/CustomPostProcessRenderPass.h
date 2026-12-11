#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessInjectionPoint.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

class CustomPostProcessRenderPass_AFB2BF9141153DA8;
class CustomPostProcessRenderer;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define CUSTOMPOSTPROCESSRENDERPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E4F560)
#define CUSTOMPOSTPROCESSRENDERPASS_EXECUTEPASS_OFFSET UNITYSDK_OFFSET(0x14E4F310)
#define CUSTOMPOSTPROCESSRENDERPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14E4F300)
#define CUSTOMPOSTPROCESSRENDERPASS_FRAMECLEANUP_OFFSET UNITYSDK_OFFSET(0x14E4F0C0)
#define CUSTOMPOSTPROCESSRENDERPASS_GET_HASRENDERERS_OFFSET UNITYSDK_OFFSET(0x14E4FF80)
#define CUSTOMPOSTPROCESSRENDERPASS_ISAFTERTEMPORALUPSCALE_OFFSET UNITYSDK_OFFSET(0x14E4FF70)
#define CUSTOMPOSTPROCESSRENDERPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14E4F690)
#define CUSTOMPOSTPROCESSRENDERPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14E4FFB0)
#define CUSTOMPOSTPROCESSRENDERPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14E4F1C0)

inline static constexpr unsigned int CustomPostProcessRenderPass_TypeDefinitionIndex = 47989;

class CustomPostProcessRenderPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
{
public:
	::System::Collections::Generic::List_1<::CustomPostProcessRenderer*>* _activeRenderers; // 0xE0
	::System::Collections::Generic::List_1<::CustomPostProcessRenderer*>* _allRenderers; // 0xE8
	::System::String* _name; // 0xF0
	::CustomPostProcessInjectionPoint _injectionPoint; // 0xF8

	::System::Void _ctor(::CustomPostProcessInjectionPoint F1E20E1E48BEBACD, ::System::Collections::Generic::List_1<::CustomPostProcessRenderer*>* B1061DDD2346B43F)
	{
		return ((::System::Void(*)(::PVOID, ::CustomPostProcessInjectionPoint, ::System::Collections::Generic::List_1<::CustomPostProcessRenderer*>*))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERPASS__CTOR_OFFSET))(this, F1E20E1E48BEBACD, B1061DDD2346B43F);
	}

	::System::Void FrameCleanup(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERPASS_FRAMECLEANUP_OFFSET))(this, BA7C6ED53DB25D8F);
	}

	::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERPASS_EXECUTE_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
	}

	static ::System::Void ExecutePass(::CustomPostProcessRenderPass_AFB2BF9141153DA8* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::CustomPostProcessRenderPass_AFB2BF9141153DA8*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERPASS_EXECUTEPASS_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERPASS_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Boolean get_hasRenderers()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERPASS_GET_HASRENDERERS_OFFSET))(this);
	}

	::System::Boolean Setup(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERPASS_SETUP_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	static ::System::Boolean IsAfterTemporalUpscale(::CustomPostProcessInjectionPoint F1E20E1E48BEBACD)
	{
		return ((::System::Boolean(*)(::CustomPostProcessInjectionPoint))((::PBYTE)hIl2Cpp + CUSTOMPOSTPROCESSRENDERPASS_ISAFTERTEMPORALUPSCALE_OFFSET))(F1E20E1E48BEBACD);
	}
};
