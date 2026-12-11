#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/GPUParticleSubData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticleFeature_MergedComputePass_EntryData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticleFeature_ParticleBufferData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_MergedComputePass_PassData; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_ParticleData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::GPUParticle { class Profile; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_ADDENTRY_OFFSET UNITYSDK_OFFSET(0x14DDCDD0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_BINDPOOLPHYSICSBUFFERSINLINE_OFFSET UNITYSDK_OFFSET(0x14DEA2C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DDE940)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_EXECUTEPOOLFORENTRY_OFFSET UNITYSDK_OFFSET(0x14DE95A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_EXECUTESTREAMFORENTRY_OFFSET UNITYSDK_OFFSET(0x14DE8A50)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14DEA390)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DE77D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DE57D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14DDCD20)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DEA3A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DDCB80)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_MergedComputePass_TypeDefinitionIndex = 47760;

	class GPUParticleFeature_MergedComputePass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::System::Collections::Generic::List_1<::System::String*>** StaticGet_s_posTexNameCache()
		{
			return (::System::Collections::Generic::List_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_MergedComputePass_TypeDefinitionIndex)->GetStaticField(0x297D8, 2);
		}
		static ::Il2CppArray<::System::Int32>** StaticGet_s_mergedSplashKernels()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_MergedComputePass_TypeDefinitionIndex)->GetStaticField(0x297E0, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet_s_executeFunc()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_MergedComputePass_TypeDefinitionIndex)->GetStaticField(0x297E8, 2);
		}
		// static const ::System::Int32 k_frustumPlaneCount = 0x6; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData>* _subDataPool; // 0xE0
		::Il2CppArray<::UnityEngine::Plane>* _frustumPlanes; // 0xE8
		::Il2CppArray<::UnityEngine::Vector4>* _frustumVectors; // 0xF0
		::System::Collections::Generic::List_1<::System::Object*>* _entries; // 0xF8

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS__CCTOR_OFFSET))();
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_SETUP_OFFSET))(this, E69733F733EB6B08);
		}

		::System::Void AddEntry(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* AB86B43DFE29D347, ::System::Int32 B218E96964699C37)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_ADDENTRY_OFFSET))(this, AB86B43DFE29D347, B218E96964699C37);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void Execute(::UnityEngine::Rendering::Universal::GPUParticleFeature_MergedComputePass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUParticleFeature_MergedComputePass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_EXECUTE_OFFSET))(AB86B43DFE29D347, B3A520062982CAA4);
		}

		static ::System::Void BindPoolPhysicsBuffersInline(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::System::Int32 A1A5AD07E9DB96D7, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* A74E203FBDCE47B5)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::System::Int32, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_BINDPOOLPHYSICSBUFFERSINLINE_OFFSET))(BA7C6ED53DB25D8F, B9985E528343AEEE, A1A5AD07E9DB96D7, A74E203FBDCE47B5);
		}

		static ::System::Void ExecutePoolForEntry(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::UnityEngine::Rendering::Universal::GPUParticleFeature_MergedComputePass_EntryData A01AB0D7C9C0C53B, ::UnityEngine::Rendering::Universal::GPUParticleFeature_MergedComputePass_PassData* AB86B43DFE29D347, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* EA89E76CD2CBD14B, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData B4C6EF29561942D2, ::System::Int32 BA01A36680C344FB, ::UnityEngine::Rendering::Universal::GPUParticle::Profile* FB4CDA1520F3ECBF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_MergedComputePass_EntryData, ::UnityEngine::Rendering::Universal::GPUParticleFeature_MergedComputePass_PassData*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData, ::System::Int32, ::UnityEngine::Rendering::Universal::GPUParticle::Profile*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_EXECUTEPOOLFORENTRY_OFFSET))(BA7C6ED53DB25D8F, B9985E528343AEEE, A01AB0D7C9C0C53B, AB86B43DFE29D347, EA89E76CD2CBD14B, B4C6EF29561942D2, BA01A36680C344FB, FB4CDA1520F3ECBF);
		}

		static ::System::Void ExecuteStreamForEntry(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::UnityEngine::Rendering::Universal::GPUParticleFeature_MergedComputePass_EntryData A01AB0D7C9C0C53B, ::UnityEngine::Rendering::Universal::GPUParticleFeature_MergedComputePass_PassData* AB86B43DFE29D347, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* EA89E76CD2CBD14B, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData B4C6EF29561942D2, ::System::Int32 BA01A36680C344FB, ::UnityEngine::Rendering::Universal::GPUParticle::Profile* FB4CDA1520F3ECBF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_MergedComputePass_EntryData, ::UnityEngine::Rendering::Universal::GPUParticleFeature_MergedComputePass_PassData*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData, ::System::Int32, ::UnityEngine::Rendering::Universal::GPUParticle::Profile*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_EXECUTESTREAMFORENTRY_OFFSET))(BA7C6ED53DB25D8F, B9985E528343AEEE, A01AB0D7C9C0C53B, AB86B43DFE29D347, EA89E76CD2CBD14B, B4C6EF29561942D2, BA01A36680C344FB, FB4CDA1520F3ECBF);
		}

		::System::Void Execute_1(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_MERGEDCOMPUTEPASS_EXECUTE_1_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}
	};
}
