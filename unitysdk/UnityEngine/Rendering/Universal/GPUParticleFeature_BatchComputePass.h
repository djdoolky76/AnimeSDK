#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/GPUParticleSubData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_BatchComputePass_PassData; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_BatchGroup; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::GPUParticle { class Profile; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DDE960)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS_EXECUTEBATCHPOOL_OFFSET UNITYSDK_OFFSET(0x14DF1F10)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS_EXECUTESTREAMUNIFIED_OFFSET UNITYSDK_OFFSET(0x14DF1760)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14DF31E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DF0A10)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DEF450)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14DDCB40)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DF31F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DDC9F0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_BatchComputePass_TypeDefinitionIndex = 47769;

	class GPUParticleFeature_BatchComputePass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet_s_executeFunc()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_BatchComputePass_TypeDefinitionIndex)->GetStaticField(0x297B0, 2);
		}
		// static const ::System::Int32 k_frustumPlaneCount = 0x6; // 0x0
		::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchGroup* _batchGroup; // 0xE0
		::Il2CppArray<::UnityEngine::Plane>* _frustumPlanes; // 0xE8
		::Il2CppArray<::UnityEngine::Vector4>* _frustumVectors; // 0xF0
		::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData _subData; // 0xF8
		::System::Int32 _batchIndex; // 0x2E8

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS__CCTOR_OFFSET))();
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchGroup* F702B42BF3078ADF, ::System::Int32 A61FC1EA87191E4D, ::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchGroup*, ::System::Int32, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS_SETUP_OFFSET))(this, F702B42BF3078ADF, A61FC1EA87191E4D, E69733F733EB6B08);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void Execute(::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchComputePass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchComputePass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS_EXECUTE_OFFSET))(AB86B43DFE29D347, B3A520062982CAA4);
		}

		static ::System::Void ExecuteBatchPool(::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchComputePass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchGroup* FFA658F7179358F6, ::UnityEngine::Rendering::Universal::GPUParticle::Profile* FB4CDA1520F3ECBF, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData& A3892C6FE0660A97, ::System::Int32 FA172B34FBD2D791, ::System::Int32 E5CFD9123B8D1489)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchComputePass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchGroup*, ::UnityEngine::Rendering::Universal::GPUParticle::Profile*, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS_EXECUTEBATCHPOOL_OFFSET))(AB86B43DFE29D347, B3A520062982CAA4, BA7C6ED53DB25D8F, B9985E528343AEEE, FFA658F7179358F6, FB4CDA1520F3ECBF, A3892C6FE0660A97, FA172B34FBD2D791, E5CFD9123B8D1489);
		}

		static ::System::Void ExecuteStreamUnified(::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchComputePass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4, ::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchGroup* FFA658F7179358F6, ::UnityEngine::Rendering::Universal::GPUParticle::Profile* FB4CDA1520F3ECBF, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData& A3892C6FE0660A97, ::System::Int32 FA172B34FBD2D791, ::System::Int32 E5CFD9123B8D1489)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchComputePass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_BatchGroup*, ::UnityEngine::Rendering::Universal::GPUParticle::Profile*, ::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS_EXECUTESTREAMUNIFIED_OFFSET))(AB86B43DFE29D347, B3A520062982CAA4, BA7C6ED53DB25D8F, B9985E528343AEEE, FFA658F7179358F6, FB4CDA1520F3ECBF, A3892C6FE0660A97, FA172B34FBD2D791, E5CFD9123B8D1489);
		}

		::System::Void Execute_1(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_BATCHCOMPUTEPASS_EXECUTE_1_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}
	};
}
