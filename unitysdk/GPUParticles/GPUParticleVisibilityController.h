#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace GPUParticles { class EmitterGpuResources; }
namespace GPUParticles { class GPUParticleBoundsReducer; }
namespace GPUParticles { class GPUParticleEmitter; }
namespace GPUParticles { class GPUParticleResourceManager; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace UnityEngine { class Camera; }

#define GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_ACCUMULATEVISIBILITY_OFFSET UNITYSDK_OFFSET(0x20D418C0)
#define GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20D426E0)
#define GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_GETPREVIOUSPOSITION_OFFSET UNITYSDK_OFFSET(0x20D41180)
#define GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_GETPREVIOUSWORLDTOLOCAL_OFFSET UNITYSDK_OFFSET(0x20D41200)
#define GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_GET_BOUNDSREDUCER_OFFSET UNITYSDK_OFFSET(0x20D41070)
#define GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_GET_INITIALIZEDEMITTERCOUNT_OFFSET UNITYSDK_OFFSET(0x20D41030)
#define GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_GET_ORDEREDRESOURCES_OFFSET UNITYSDK_OFFSET(0x20D41050)
#define GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_ISANYSIMSKIPOPTIN_OFFSET UNITYSDK_OFFSET(0x20D416E0)
#define GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_ISPOINTINFRUSTUM_OFFSET UNITYSDK_OFFSET(0x20D41FF0)
#define GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_UPDATECAMERADELTA_OFFSET UNITYSDK_OFFSET(0x20D42450)
#define GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_UPDATEPREVIOUSTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x20D41300)
#define GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_UPDATESIMULATIONSKIPSTATES_OFFSET UNITYSDK_OFFSET(0x20D420C0)
#define GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x20D41080)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleVisibilityController_TypeDefinitionIndex = 18546;

	class GPUParticleVisibilityController : public ::System::Object
	{
	public:
		::Il2CppArray<::UnityEngine::Plane>* simVisibilityPlanes; // 0x10
		::GPUParticles::GPUParticleBoundsReducer* boundsReducer; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Vector3>* lastCameraPositions; // 0x20
		::GPUParticles::GPUParticleResourceManager* resourceManager; // 0x28
		::System::Int32 lastSimSkipEvaluatedFrame; // 0x30

		::System::Void _ctor(::GPUParticles::GPUParticleResourceManager* resources)
		{
			return ((::System::Void(*)(::PVOID, ::GPUParticles::GPUParticleResourceManager*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER__CTOR_OFFSET))(this, resources);
		}

		::System::Int32 get_initializedEmitterCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_GET_INITIALIZEDEMITTERCOUNT_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>* get_orderedResources()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::EmitterGpuResources*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_GET_ORDEREDRESOURCES_OFFSET))(this);
		}

		::GPUParticles::GPUParticleBoundsReducer* get_BoundsReducer()
		{
			return ((::GPUParticles::GPUParticleBoundsReducer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_GET_BOUNDSREDUCER_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetPreviousPosition(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_GETPREVIOUSPOSITION_OFFSET))(this, emitter);
		}

		::UnityEngine::Matrix4x4 GetPreviousWorldToLocal(::GPUParticles::GPUParticleEmitter* emitter)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::GPUParticles::GPUParticleEmitter*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_GETPREVIOUSWORLDTOLOCAL_OFFSET))(this, emitter);
		}

		::System::Void UpdatePreviousTransforms(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_UPDATEPREVIOUSTRANSFORMS_OFFSET))(this, particleEmitters);
		}

		static ::System::Boolean IsAnySimSkipOptIn(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters, ::System::Int32 emitterCount)
		{
			return ((::System::Boolean(*)(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_ISANYSIMSKIPOPTIN_OFFSET))(particleEmitters, emitterCount);
		}

		::System::Void AccumulateVisibility(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters, ::System::Int32 emitterCount, ::UnityEngine::Camera* camera)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_ACCUMULATEVISIBILITY_OFFSET))(this, particleEmitters, emitterCount, camera);
		}

		::System::Boolean IsPointInFrustum(::UnityEngine::Vector3 point)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_ISPOINTINFRUSTUM_OFFSET))(this, point);
		}

		::System::Void UpdateSimulationSkipStates(::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>* particleEmitters, ::System::Int32 emitterCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IReadOnlyList_1<::GPUParticles::GPUParticleEmitter*>*, ::System::Int32))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_UPDATESIMULATIONSKIPSTATES_OFFSET))(this, particleEmitters, emitterCount);
		}

		::UnityEngine::Vector3 UpdateCameraDelta(::UnityEngine::Camera* camera)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_UPDATECAMERADELTA_OFFSET))(this, camera);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEVISIBILITYCONTROLLER_DISPOSE_OFFSET))(this);
		}
	};
}
