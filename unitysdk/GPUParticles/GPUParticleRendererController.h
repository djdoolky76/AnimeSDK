#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/ParticleLayoutId.h"
#include "unitysdk/GPUParticles/RenderingMethod.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GPUParticles { class EmitterGpuResources; }
namespace GPUParticles { class GPUParticleEmitter; }
namespace GPUParticles { class GPUParticleRendererController_GPUParticleRendererState; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Material; }

#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_ADOPTRENDERERMATERIAL_OFFSET UNITYSDK_OFFSET(0x213A89A0)
#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_APPLYMATERIALSTATE_OFFSET UNITYSDK_OFFSET(0x213A8BF0)
#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_BINDRENDERERBUFFERS_OFFSET UNITYSDK_OFFSET(0x213A8DC0)
#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_CONTAINSREFERENCE_OFFSET UNITYSDK_OFFSET(0x213A9550)
#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_DISPOSERENDERERSTATE_OFFSET UNITYSDK_OFFSET(0x213A91E0)
#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_GETORCREATERENDERERSTATE_OFFSET UNITYSDK_OFFSET(0x213A84C0)
#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_IGNORESPARTICLEROTATION_1_OFFSET UNITYSDK_OFFSET(0x213A7810)
#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_IGNORESPARTICLEROTATION_OFFSET UNITYSDK_OFFSET(0x213A7800)
#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_RELEASEALLRENDERERS_OFFSET UNITYSDK_OFFSET(0x213A96F0)
#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_RELEASERENDERER_OFFSET UNITYSDK_OFFSET(0x213A9040)
#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_REMOVESTALERENDERERS_OFFSET UNITYSDK_OFFSET(0x213A9340)
#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_SETRENDERERVISIBLE_OFFSET UNITYSDK_OFFSET(0x213A8350)
#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_UNBINDRENDERERBUFFER_1_OFFSET UNITYSDK_OFFSET(0x213A9260)
#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_UNBINDRENDERERBUFFER_OFFSET UNITYSDK_OFFSET(0x213A8E70)
#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_UPDATERENDERERS_OFFSET UNITYSDK_OFFSET(0x213A7980)
#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_UPDATERENDERER_OFFSET UNITYSDK_OFFSET(0x213A7BF0)
#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x213A9A10)
#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x213A9930)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleRendererController_TypeDefinitionIndex = 18537;

	class GPUParticleRendererController : public ::System::Object
	{
	public:
		static ::System::Int32* StaticGet_DistortionEnabledId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleRendererController_TypeDefinitionIndex)->GetStaticField(0x4410);
		}
		::System::Collections::Generic::Dictionary_2<::GPUParticles::GPUParticleEmitter*, ::System::Object*>* rendererStates; // 0x10
		::System::Collections::Generic::List_1<::GPUParticles::GPUParticleEmitter*>* staleRendererEmitters; // 0x18
		::System::Int32 renderStateGeneration; // 0x20
		::UnityEngine::Vector3 cameraDelta; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER__CCTOR_OFFSET))();
		}

		static ::System::Boolean IgnoresParticleRotation(::GPUParticles::RenderingMethod method)
		{
			return ((::System::Boolean(*)(::GPUParticles::RenderingMethod))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_IGNORESPARTICLEROTATION_OFFSET))(method);
		}

		static ::System::Boolean IgnoresParticleRotation_1(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::System::Boolean(*)(::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_IGNORESPARTICLEROTATION_1_OFFSET))(emitter);
		}

		::System::Void UpdateRenderers(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* emitters, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>* resources, ::System::Int32 emitterCount, ::System::Int32 stateGeneration, ::UnityEngine::Vector3 currentCameraDelta)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>*, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_UPDATERENDERERS_OFFSET))(this, emitters, resources, emitterCount, stateGeneration, currentCameraDelta);
		}

		::System::Void UpdateRenderer(::GPUParticles::GPUParticleEmitter* emitter, ::GPUParticles::EmitterGpuResources* resources)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*, ::GPUParticles::EmitterGpuResources*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_UPDATERENDERER_OFFSET))(this, emitter, resources);
		}

		::GPUParticles::GPUParticleRendererController_GPUParticleRendererState* GetOrCreateRendererState(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::GPUParticles::GPUParticleRendererController_GPUParticleRendererState*(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_GETORCREATERENDERERSTATE_OFFSET))(this, emitter);
		}

		static ::System::Void AdoptRendererMaterial(::GPUParticles::GPUParticleRendererController_GPUParticleRendererState* state, ::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::System::Void(*)(::GPUParticles::GPUParticleRendererController_GPUParticleRendererState*, ::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_ADOPTRENDERERMATERIAL_OFFSET))(state, emitter);
		}

		static ::System::Void ApplyMaterialState(::UnityEngine::Material* material, ::GPUParticles::ParticleLayoutId layout, ::System::Boolean textureSheet)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::GPUParticles::ParticleLayoutId, ::System::Boolean))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_APPLYMATERIALSTATE_OFFSET))(material, layout, textureSheet);
		}

		static ::System::Void BindRendererBuffers(::GPUParticles::GPUParticleRendererController_GPUParticleRendererState* state, ::GPUParticles::EmitterGpuResources* resources)
		{
			return ((::System::Void(*)(::GPUParticles::GPUParticleRendererController_GPUParticleRendererState*, ::GPUParticles::EmitterGpuResources*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_BINDRENDERERBUFFERS_OFFSET))(state, resources);
		}

		static ::System::Void UnbindRendererBuffer(::GPUParticles::GPUParticleRendererController_GPUParticleRendererState* state)
		{
			return ((::System::Void(*)(::GPUParticles::GPUParticleRendererController_GPUParticleRendererState*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_UNBINDRENDERERBUFFER_OFFSET))(state);
		}

		static ::System::Void SetRendererVisible(::GPUParticles::GPUParticleRendererController_GPUParticleRendererState* state, ::System::Boolean visible)
		{
			return ((::System::Void(*)(::GPUParticles::GPUParticleRendererController_GPUParticleRendererState*, ::System::Boolean))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_SETRENDERERVISIBLE_OFFSET))(state, visible);
		}

		::System::Void ReleaseRenderer(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_RELEASERENDERER_OFFSET))(this, emitter);
		}

		::System::Void UnbindRendererBuffer_1(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_UNBINDRENDERERBUFFER_1_OFFSET))(this, emitter);
		}

		::System::Void RemoveStaleRenderers(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* liveEmitters)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_REMOVESTALERENDERERS_OFFSET))(this, liveEmitters);
		}

		static ::System::Boolean ContainsReference(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* emitters, ::GPUParticles::GPUParticleEmitter* target)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_CONTAINSREFERENCE_OFFSET))(emitters, target);
		}

		static ::System::Void DisposeRendererState(::GPUParticles::GPUParticleRendererController_GPUParticleRendererState* state)
		{
			return ((::System::Void(*)(::GPUParticles::GPUParticleRendererController_GPUParticleRendererState*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_DISPOSERENDERERSTATE_OFFSET))(state);
		}

		::System::Void ReleaseAllRenderers()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_RELEASEALLRENDERERS_OFFSET))(this);
		}
	};
}
