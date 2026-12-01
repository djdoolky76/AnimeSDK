#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class NapGPUInstancedRenderer; }

#define GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_GPUPARTICLERENDERERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x215B7140)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleRendererController_GPUParticleRendererState_TypeDefinitionIndex = 18538;

	class GPUParticleRendererController_GPUParticleRendererState : public ::System::Object
	{
	public:
		::UnityEngine::NapGPUInstancedRenderer* Renderer; // 0x10
		::UnityEngine::Material* AppliedMaterial; // 0x18
		::System::Int32 BoundParticlesGeneration; // 0x20
		::System::Int32 AppliedRenderStateGeneration; // 0x24
		::System::Boolean HasEverAppliedBounds; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLERENDERERCONTROLLER_GPUPARTICLERENDERERSTATE__CTOR_OFFSET))(this);
		}
	};
}
