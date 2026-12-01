#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace GPUParticles { class EmitterGpuResources; }
namespace GPUParticles { class GPUParticleEmitter; }
namespace UnityEngine { class Material; }

#define GPUPARTICLES_GPUPARTICLEMATERIALBINDER_APPLYTEXTURESHEET_OFFSET UNITYSDK_OFFSET(0x217D48D0)
#define GPUPARTICLES_GPUPARTICLEMATERIALBINDER_APPLY_OFFSET UNITYSDK_OFFSET(0x217D43B0)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleMaterialBinder_TypeDefinitionIndex = 18535;

	class GPUParticleMaterialBinder : public ::System::Object
	{
	public:
		static ::System::Void Apply(::UnityEngine::Material* material, ::GPUParticles::GPUParticleEmitter* emitter, ::GPUParticles::EmitterGpuResources* res, ::UnityEngine::Vector3 cameraDelta)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::GPUParticles::GPUParticleEmitter*, ::GPUParticles::EmitterGpuResources*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMATERIALBINDER_APPLY_OFFSET))(material, emitter, res, cameraDelta);
		}

		static ::System::Void ApplyTextureSheet(::UnityEngine::Material* material, ::GPUParticles::EmitterGpuResources* res)
		{
			return ((::System::Void(*)(::UnityEngine::Material*, ::GPUParticles::EmitterGpuResources*))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEMATERIALBINDER_APPLYTEXTURESHEET_OFFSET))(material, res);
		}
	};
}
