#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/GPUParticleSubData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_BatchDrawPass_PassData; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_BatchGroup; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_DrawPassSettings; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHDRAWPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DDE970)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHDRAWPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14DF4550)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHDRAWPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DF3A90)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHDRAWPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DF3270)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHDRAWPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14DDCB60)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHDRAWPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DF4560)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHDRAWPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DDCAB0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_BatchDrawPass_TypeDefinitionIndex = 47771;

	class GPUParticleFeature_BatchDrawPass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet_s_executeFunc()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_BatchDrawPass_TypeDefinitionIndex)->GetStaticField(0x297B8, 2);
		}
		::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData _subData; // 0xE0
		::UnityEngine::Rendering::Universal::GPUParticleFeature_DrawPassSettings* _drawSettings; // 0x2D0
		::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchGroup* _batchGroup; // 0x2D8
		::System::Int32 _batchIndex; // 0x2E0

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHDRAWPASS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHDRAWPASS__CCTOR_OFFSET))();
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchGroup* F702B42BF3078ADF, ::System::Int32 A61FC1EA87191E4D, ::UnityEngine::Rendering::Universal::GPUParticleFeature_DrawPassSettings* FE176CA2515D2390, ::UnityEngine::Rendering::Universal::RenderPassEvent F22B82D1C11D9BC0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchGroup*, ::System::Int32, ::UnityEngine::Rendering::Universal::GPUParticleFeature_DrawPassSettings*, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHDRAWPASS_SETUP_OFFSET))(this, F702B42BF3078ADF, A61FC1EA87191E4D, FE176CA2515D2390, F22B82D1C11D9BC0);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHDRAWPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHDRAWPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void Execute(::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchDrawPass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchDrawPass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHDRAWPASS_EXECUTE_OFFSET))(AB86B43DFE29D347, B3A520062982CAA4);
		}

		::System::Void Execute_1(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHDRAWPASS_EXECUTE_1_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}
	};
}
