#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticle/GPUParticleSubData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderPassEvent.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/UnityEngine/Rendering/Universal/GPUParticleFeature_ParticleBufferData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"

namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraphContext; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { template <typename T> class RenderFunc_1; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_ComputePass_PassData; }
namespace UnityEngine::Rendering::Universal { class GPUParticleFeature_ParticleData; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderer_RenderGraphFrameResources; }
namespace UnityEngine::Rendering::Universal::GPUParticle { class Profile; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_BINDBOTTOMVIEWTEXTURE_OFFSET UNITYSDK_OFFSET(0x14DE4BF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_BINDBOTTOMVIEWTOSPLASHCOMPUTE_OFFSET UNITYSDK_OFFSET(0x14DE5330)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_BINDDEPTHCOLLISIONTEXTURES_OFFSET UNITYSDK_OFFSET(0x14DE4450)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_BINDDUMMYSPLASHBUFFERS_OFFSET UNITYSDK_OFFSET(0x14DE2620)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_BINDGRASSMOTIONTEXTURES_OFFSET UNITYSDK_OFFSET(0x14DE48F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_BINDPOOLPHYSICSBUFFERS_OFFSET UNITYSDK_OFFSET(0x14DE4820)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14DDE920)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTEEMBEDDEDSORT_OFFSET UNITYSDK_OFFSET(0x14DE5110)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTEFLATTENTOTEXTURE_OFFSET UNITYSDK_OFFSET(0x14DE4E20)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTEPOOL_OFFSET UNITYSDK_OFFSET(0x14DE35E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTESPLASHCOMPUTE_OFFSET UNITYSDK_OFFSET(0x14DE1F20)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTESPLASHPOSTRAIN_OFFSET UNITYSDK_OFFSET(0x14DE3FF0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTESTREAM_OFFSET UNITYSDK_OFFSET(0x14DE2D10)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTETRANSPARENTSORT_OFFSET UNITYSDK_OFFSET(0x14DE4DA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTEWINDLINE_OFFSET UNITYSDK_OFFSET(0x14DE28B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTE_1_OFFSET UNITYSDK_OFFSET(0x14DE56E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x14DE1090)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_RECORDRENDERGRAPH_OFFSET UNITYSDK_OFFSET(0x14DDF050)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x14DDD160)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_UPDATEFRUSTUMPLANES_OFFSET UNITYSDK_OFFSET(0x14DE0D10)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS__CCTOR_OFFSET UNITYSDK_OFFSET(0x14DE56F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DDD010)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleFeature_ComputePass_TypeDefinitionIndex = 47756;

	class GPUParticleFeature_ComputePass : public ::UnityEngine::Rendering::Universal::ScriptableRenderPass
	{
	public:
		static ::Il2CppArray<::System::Int32>** StaticGet_s_rainPoolUpdateKernels()
		{
			return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_ComputePass_TypeDefinitionIndex)->GetStaticField(0x297C0, 2);
		}
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>** StaticGet_s_executeFunc()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderFunc_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_ComputePass_TypeDefinitionIndex)->GetStaticField(0x297C8, 2);
		}
		static ::System::Int32* StaticGet__CameraDepthHistory_x16()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleFeature_ComputePass_TypeDefinitionIndex)->GetStaticField(0xB89C, 1);
		}
		// static const ::System::Int32 k_frustumPlaneCount = 0x6; // 0x0
		::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* _particleData; // 0xE0
		::Il2CppArray<::UnityEngine::Plane>* _frustumPlanes; // 0xE8
		::UnityEngine::Rendering::Universal::GPUParticle::GPUParticleSubData _subData; // 0xF0
		::Il2CppArray<::UnityEngine::Vector4>* _frustumVectors; // 0x2E0
		::System::String* _posTexName; // 0x2E8
		::System::Int32 _index; // 0x2F0
		::System::Boolean _hasPrevVP; // 0x2F4
		::System::Byte _padding0[0x3];
		::UnityEngine::Matrix4x4 _prevNonJitteredVP; // 0x2F8

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS__CCTOR_OFFSET))();
		}

		::System::Void Setup(::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* EA89E76CD2CBD14B, ::System::Int32 A49D34EC4D431153, ::UnityEngine::Rendering::Universal::RenderPassEvent E69733F733EB6B08)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*, ::System::Int32, ::UnityEngine::Rendering::Universal::RenderPassEvent))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_SETUP_OFFSET))(this, EA89E76CD2CBD14B, A49D34EC4D431153, E69733F733EB6B08);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_DISPOSE_OFFSET))(this);
		}

		::System::Void RecordRenderGraph(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* BBB5C00340068E9A, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources* AD7AA10367CB85EB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::UnityEngine::Rendering::Universal::RenderingData&, ::UnityEngine::Rendering::Universal::UniversalRenderer_RenderGraphFrameResources*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_RECORDRENDERGRAPH_OFFSET))(this, BBB5C00340068E9A, EF964BCCCCCC3214, AD7AA10367CB85EB);
		}

		static ::System::Void Execute(::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData* AB86B43DFE29D347, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData*, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraphContext*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTE_OFFSET))(AB86B43DFE29D347, B3A520062982CAA4);
		}

		static ::System::Void ExecuteWindLine(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData* AB86B43DFE29D347, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* EA89E76CD2CBD14B, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData B4C6EF29561942D2, ::System::Int32 BA01A36680C344FB, ::UnityEngine::Rendering::Universal::GPUParticle::Profile* FB4CDA1520F3ECBF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData, ::System::Int32, ::UnityEngine::Rendering::Universal::GPUParticle::Profile*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTEWINDLINE_OFFSET))(BA7C6ED53DB25D8F, B9985E528343AEEE, AB86B43DFE29D347, EA89E76CD2CBD14B, B4C6EF29561942D2, BA01A36680C344FB, FB4CDA1520F3ECBF);
		}

		static ::System::Void ExecutePool(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData* AB86B43DFE29D347, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* EA89E76CD2CBD14B, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData B4C6EF29561942D2, ::System::Int32 BA01A36680C344FB, ::UnityEngine::Rendering::Universal::GPUParticle::Profile* FB4CDA1520F3ECBF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData, ::System::Int32, ::UnityEngine::Rendering::Universal::GPUParticle::Profile*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTEPOOL_OFFSET))(BA7C6ED53DB25D8F, B9985E528343AEEE, AB86B43DFE29D347, EA89E76CD2CBD14B, B4C6EF29561942D2, BA01A36680C344FB, FB4CDA1520F3ECBF);
		}

		static ::System::Void ExecuteStream(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData* AB86B43DFE29D347, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* EA89E76CD2CBD14B, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData B4C6EF29561942D2, ::System::Int32 BA01A36680C344FB, ::UnityEngine::Rendering::Universal::GPUParticle::Profile* FB4CDA1520F3ECBF)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData, ::System::Int32, ::UnityEngine::Rendering::Universal::GPUParticle::Profile*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTESTREAM_OFFSET))(BA7C6ED53DB25D8F, B9985E528343AEEE, AB86B43DFE29D347, EA89E76CD2CBD14B, B4C6EF29561942D2, BA01A36680C344FB, FB4CDA1520F3ECBF);
		}

		static ::System::Void ExecuteEmbeddedSort(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* EA89E76CD2CBD14B, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData B4C6EF29561942D2, ::System::Boolean E672014C0229DDF4)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTEEMBEDDEDSORT_OFFSET))(BA7C6ED53DB25D8F, B9985E528343AEEE, EA89E76CD2CBD14B, B4C6EF29561942D2, E672014C0229DDF4);
		}

		static ::System::Void ExecuteTransparentSort(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* EA89E76CD2CBD14B, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData B4C6EF29561942D2, ::System::Boolean E672014C0229DDF4)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTETRANSPARENTSORT_OFFSET))(BA7C6ED53DB25D8F, EA89E76CD2CBD14B, B4C6EF29561942D2, E672014C0229DDF4);
		}

		static ::System::Void BindDepthCollisionTextures(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::System::Int32 A1A5AD07E9DB96D7, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* A74E203FBDCE47B5, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::System::Int32, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_BINDDEPTHCOLLISIONTEXTURES_OFFSET))(BA7C6ED53DB25D8F, B9985E528343AEEE, A1A5AD07E9DB96D7, A74E203FBDCE47B5, AB86B43DFE29D347);
		}

		static ::System::Void BindGrassMotionTextures(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::System::Int32 A1A5AD07E9DB96D7, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* A74E203FBDCE47B5, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::System::Int32, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_BINDGRASSMOTIONTEXTURES_OFFSET))(BA7C6ED53DB25D8F, B9985E528343AEEE, A1A5AD07E9DB96D7, A74E203FBDCE47B5, AB86B43DFE29D347);
		}

		static ::System::Void BindPoolPhysicsBuffers(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::System::Int32 A1A5AD07E9DB96D7, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* A74E203FBDCE47B5)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::System::Int32, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_BINDPOOLPHYSICSBUFFERS_OFFSET))(BA7C6ED53DB25D8F, B9985E528343AEEE, A1A5AD07E9DB96D7, A74E203FBDCE47B5);
		}

		static ::System::Void ExecuteFlattenToTexture(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* EA89E76CD2CBD14B, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData B4C6EF29561942D2, ::System::Int32 BA01A36680C344FB)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTEFLATTENTOTEXTURE_OFFSET))(BA7C6ED53DB25D8F, B9985E528343AEEE, EA89E76CD2CBD14B, B4C6EF29561942D2, BA01A36680C344FB);
		}

		static ::System::Void ExecuteSplashCompute(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData* AB86B43DFE29D347, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* EA89E76CD2CBD14B, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData B4C6EF29561942D2)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleBufferData))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTESPLASHCOMPUTE_OFFSET))(BA7C6ED53DB25D8F, AB86B43DFE29D347, EA89E76CD2CBD14B, B4C6EF29561942D2);
		}

		static ::System::Void BindDummySplashBuffers(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* BB78B739AE803E74)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_BINDDUMMYSPLASHBUFFERS_OFFSET))(BA7C6ED53DB25D8F, BB78B739AE803E74);
		}

		static ::System::Void BindBottomViewTexture(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::System::Int32 A1A5AD07E9DB96D7, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::System::Int32, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_BINDBOTTOMVIEWTEXTURE_OFFSET))(BA7C6ED53DB25D8F, B9985E528343AEEE, A1A5AD07E9DB96D7, AB86B43DFE29D347);
		}

		static ::System::Void BindBottomViewToSplashCompute(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::ComputeShader* B9985E528343AEEE, ::System::Int32 A1A5AD07E9DB96D7, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::ComputeShader*, ::System::Int32, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_BINDBOTTOMVIEWTOSPLASHCOMPUTE_OFFSET))(BA7C6ED53DB25D8F, B9985E528343AEEE, A1A5AD07E9DB96D7, AB86B43DFE29D347);
		}

		static ::System::Void ExecuteSplashPostRain(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData* AB86B43DFE29D347, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData* EA89E76CD2CBD14B)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ParticleData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTESPLASHPOSTRAIN_OFFSET))(BA7C6ED53DB25D8F, AB86B43DFE29D347, EA89E76CD2CBD14B);
		}

		::System::Void UpdateFrustumPlanes(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData* AB574096EC6CB492)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*, ::UnityEngine::Rendering::Universal::GPUParticleFeature_ComputePass_PassData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_UPDATEFRUSTUMPLANES_OFFSET))(this, F5E5245F24835D14, AB574096EC6CB492);
		}

		::System::Void Execute_1(::UnityEngine::Rendering::ScriptableRenderContext EFF8DE3240CAF48C, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEFEATURE_COMPUTEPASS_EXECUTE_1_OFFSET))(this, EFF8DE3240CAF48C, EF964BCCCCCC3214);
		}
	};
}
