#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessRenderer.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

class TAARenderer_A0FB07B504BA038D;
class TAARenderer_B1B917469B71BDBC;
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class PostProcessData; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define TAARENDERER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D62FF0)
#define TAARENDERER_EXECUTEDEFERREDSMAA_OFFSET UNITYSDK_OFFSET(0x14D60450)
#define TAARENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14D5EBD0)
#define TAARENDERER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D5EEE0)
#define TAARENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D60FB0)
#define TAARENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14D5EEF0)
#define TAARENDERER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D630A0)
#define TAARENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D5EB20)

inline static constexpr unsigned int TAARenderer_TypeDefinitionIndex = 47439;

class TAARenderer : public ::CustomPostProcessRenderer
{
public:
	static ::Il2CppArray<::System::UInt32>** StaticGet_s_IndirectArgsInit()
	{
		return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TAARenderer_TypeDefinitionIndex)->GetStaticField(0x28968, 2);
	}
	static ::Il2CppArray<::System::UInt32>** StaticGet_s_CountersInit()
	{
		return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TAARenderer_TypeDefinitionIndex)->GetStaticField(0x28970, 2);
	}
	// static const ::System::Int32 kAccumulatePass = 0x0; // 0x0
	// static const ::System::Int32 kGenshinDiagnosticPass = 0x1; // 0x0
	::TAARenderer_A0FB07B504BA038D* passData; // 0x28
	::UnityEngine::Rendering::Universal::PostProcessData* m_PostProcessData; // 0x30
	::UnityEngine::Material* m_DeferredSMAAEdgeMaterial; // 0x38
	::UnityEngine::ComputeShader* m_DeferredSMAACompute; // 0x40
	::System::Int32 m_KernelScatterV; // 0x48
	::System::Int32 m_KernelScatterH; // 0x4C
	::System::Int32 m_KernelResolve; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + TAARENDERER__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + TAARENDERER__CCTOR_OFFSET))();
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + TAARENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + TAARENDERER_ISACTIVE_OFFSET))(this);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + TAARENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	::System::Void ExecuteDeferredSMAA(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::RTHandle* A729875DF9D84702, ::TAARenderer_B1B917469B71BDBC* AB86B43DFE29D347)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::RTHandle*, ::TAARenderer_B1B917469B71BDBC*))((::PBYTE)hIl2Cpp + TAARENDERER_EXECUTEDEFERREDSMAA_OFFSET))(this, BA7C6ED53DB25D8F, A729875DF9D84702, AB86B43DFE29D347);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + TAARENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + TAARENDERER_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}
};
