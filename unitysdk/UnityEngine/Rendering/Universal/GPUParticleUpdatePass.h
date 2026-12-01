#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/RenderPassEvent.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/ScriptableRenderPass.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/CameraData.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/PostCullRenderingData.h"
#include "unitysdk/UnityEngine/NAPRenderPipeline0/RenderingData.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableRenderContext.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace GPUParticles { class GPUParticleEmitter; }
namespace GPUParticles { class GPUParticleSystemDriver; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine::NAPRenderPipeline0 { class ProfilingSampler; }

#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1DF6B290)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1DF6AAE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_GET_ACTIVEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1DF6A5F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_LOADCOMPUTESHADER_OFFSET UNITYSDK_OFFSET(0x1DF6A7A0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_SETUP_OFFSET UNITYSDK_OFFSET(0x1DF6A930)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_SET_ACTIVEINSTANCE_OFFSET UNITYSDK_OFFSET(0x1DF6A600)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_SYNCHRONIZEREGISTRYSTATE_OFFSET UNITYSDK_OFFSET(0x1DF6AF40)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_TRYCLEAREMITTERPARTICLES_OFFSET UNITYSDK_OFFSET(0x1DF6B0B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_TRYGETALIVECOUNT_OFFSET UNITYSDK_OFFSET(0x1DF6B120)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_TRYGETPARTICLEWORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0x1DF6B210)
#define UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x1DF6A610)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int GPUParticleUpdatePass_TypeDefinitionIndex = 28188;

	class GPUParticleUpdatePass : public ::UnityEngine::NAPRenderPipeline0::ScriptableRenderPass
	{
	public:
		static ::UnityEngine::Rendering::Universal::GPUParticleUpdatePass** StaticGet__ActiveInstance_k__BackingField()
		{
			return (::UnityEngine::Rendering::Universal::GPUParticleUpdatePass**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleUpdatePass_TypeDefinitionIndex)->GetStaticField(0x24310);
		}
		// static const ::System::String* ComputeShaderResourcePath; // 0x0
		::UnityEngine::NAPRenderPipeline0::ProfilingSampler* profilingSampler; // 0xA8
		::System::String* profilerTag; // 0xB0
		::GPUParticles::GPUParticleSystemDriver* driver; // 0xB8
		::System::Boolean isActive; // 0xC0
		::System::Byte _padding0[0x3];
		::System::Int32 observedRegistryVersion; // 0xC4

		::System::Void _ctor(::System::String* profilerTag, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::NAPRenderPipeline0::RenderPassEvent>* renderPassEventsConfig)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::NAPRenderPipeline0::RenderPassEvent>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS__CTOR_OFFSET))(this, profilerTag, renderPassEventsConfig);
		}

		static ::UnityEngine::Rendering::Universal::GPUParticleUpdatePass* get_ActiveInstance()
		{
			return ((::UnityEngine::Rendering::Universal::GPUParticleUpdatePass*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_GET_ACTIVEINSTANCE_OFFSET))();
		}

		static ::System::Void set_ActiveInstance(::UnityEngine::Rendering::Universal::GPUParticleUpdatePass* value)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::GPUParticleUpdatePass*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_SET_ACTIVEINSTANCE_OFFSET))(value);
		}

		::System::Boolean Setup(::UnityEngine::NAPRenderPipeline0::CameraData& cameraData, ::System::Boolean isPreviewOrPureUIOrReflectionCamera)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::CameraData&, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_SETUP_OFFSET))(this, cameraData, isPreviewOrPureUIOrReflectionCamera);
		}

		::System::Void Execute(::UnityEngine::Rendering::ScriptableRenderContext& context, ::UnityEngine::NAPRenderPipeline0::RenderingData& renderingData, ::UnityEngine::NAPRenderPipeline0::PostCullRenderingData& postCullRenderingData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableRenderContext&, ::UnityEngine::NAPRenderPipeline0::RenderingData&, ::UnityEngine::NAPRenderPipeline0::PostCullRenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_EXECUTE_OFFSET))(this, context, renderingData, postCullRenderingData);
		}

		::System::Boolean TryClearEmitterParticles(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::System::Boolean(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_TRYCLEAREMITTERPARTICLES_OFFSET))(this, emitter);
		}

		::System::Boolean TryGetAliveCount(::GPUParticles::GPUParticleEmitter* emitter, ::System::Int32& count)
		{
			return ((::System::Boolean(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_TRYGETALIVECOUNT_OFFSET))(this, emitter, count);
		}

		::System::Boolean TryGetParticleWorldBounds(::GPUParticles::GPUParticleEmitter* emitter, ::UnityEngine::Bounds& bounds)
		{
			return ((::System::Boolean(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_TRYGETPARTICLEWORLDBOUNDS_OFFSET))(this, emitter, bounds);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_DISPOSE_OFFSET))(this);
		}

		static ::UnityEngine::ComputeShader* LoadComputeShader()
		{
			return ((::UnityEngine::ComputeShader*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_LOADCOMPUTESHADER_OFFSET))();
		}

		::System::Void SynchronizeRegistryState(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_GPUPARTICLEUPDATEPASS_SYNCHRONIZEREGISTRYSTATE_OFFSET))(this, particleEmitters);
		}
	};
}
