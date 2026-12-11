#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessRenderer.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/RenderGraphBuilder.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Vector2.h"

class FSR2Renderer_B754B24493ED9E92;
namespace UnityEngine { class Camera; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Rendering { class RTHandle; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define FSR2RENDERER_FFXFSR2GETJITTEROFFSET_OFFSET UNITYSDK_OFFSET(0x14D98790)
#define FSR2RENDERER_FFXFSR2GETJITTERPHASECOUNT_OFFSET UNITYSDK_OFFSET(0x14D98840)
#define FSR2RENDERER_GENERATERANDOMOFFSET_OFFSET UNITYSDK_OFFSET(0x14D98870)
#define FSR2RENDERER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14D98920)
#define FSR2RENDERER_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14D98860)
#define FSR2RENDERER_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14D97AB0)
#define FSR2RENDERER_RENDER_OFFSET UNITYSDK_OFFSET(0x14D98A60)
#define FSR2RENDERER_SETUP_OFFSET UNITYSDK_OFFSET(0x14D98720)
#define FSR2RENDERER_UPDATEFSRUNIFORMPARAMS_OFFSET UNITYSDK_OFFSET(0x14D983C0)
#define FSR2RENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0x14D99370)

inline static constexpr unsigned int FSR2Renderer_TypeDefinitionIndex = 47585;

class FSR2Renderer : public ::CustomPostProcessRenderer
{
public:
	::Il2CppArray<::UnityEngine::Vector4>* FSRUniformParams; // 0x28
	::FSR2Renderer_B754B24493ED9E92* passData; // 0x30
	::System::Single m_FSRJitterSpread; // 0x38
	::System::Boolean m_Fsr2EnabledThisFrame; // 0x3C
	::System::Boolean m_FSRResetHistory; // 0x3D
	::System::Byte _padding0[0x2];
	::System::Int32 m_JitterPhaseCount; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FSR2RENDERER__CTOR_OFFSET))(this);
	}

	::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder FFBFD5E0390522F2, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphBuilder, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + FSR2RENDERER_RECORDRENDERGRAPH_OFFSET))(this, FFBFD5E0390522F2, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
	}

	::System::Void Setup(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + FSR2RENDERER_SETUP_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	static ::UnityEngine::Vector2 ffxFsr2GetJitterOffset(::System::Int32 A49D34EC4D431153, ::System::Int32 F6B6DF11664299D8)
	{
		return ((::UnityEngine::Vector2(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FSR2RENDERER_FFXFSR2GETJITTEROFFSET_OFFSET))(A49D34EC4D431153, F6B6DF11664299D8);
	}

	::System::Void UpdateFSRUniformParams(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + FSR2RENDERER_UPDATEFSRUNIFORMPARAMS_OFFSET))(this, F5E5245F24835D14, F8200853BC1864A9);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FSR2RENDERER_ISACTIVE_OFFSET))(this);
	}

	::UnityEngine::Vector2 GenerateRandomOffset(::System::Int32 E78FB1320DABBB46)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FSR2RENDERER_GENERATERANDOMOFFSET_OFFSET))(this, E78FB1320DABBB46);
	}

	::System::Void Initialize(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + FSR2RENDERER_INITIALIZE_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Boolean Render(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* EFF8DE3240CAF48C, ::UnityEngine::Rendering::RTHandle*& FF234AD3F764F6AB, ::UnityEngine::Rendering::RTHandle*& A729875DF9D84702)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::RTHandle*&, ::UnityEngine::Rendering::RTHandle*&))((::PBYTE)hIl2Cpp + FSR2RENDERER_RENDER_OFFSET))(this, EFF8DE3240CAF48C, FF234AD3F764F6AB, A729875DF9D84702);
	}

	static ::System::Int32 ffxFsr2GetJitterPhaseCount(::System::Single EBD3A047A9249EF8)
	{
		return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + FSR2RENDERER_FFXFSR2GETJITTERPHASECOUNT_OFFSET))(EBD3A047A9249EF8);
	}
};
