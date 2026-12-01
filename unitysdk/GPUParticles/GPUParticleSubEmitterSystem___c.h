#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/GPUParticles/GPUParticleSubEmitterSystem_SubEmitLinkRuntime.h"

#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x217D4B20)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x217D4B60)
#define GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM___C___CCTOR_B__53_0_OFFSET UNITYSDK_OFFSET(0x217D4B70)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleSubEmitterSystem___c_TypeDefinitionIndex = 18545;

	class GPUParticleSubEmitterSystem___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSubEmitterSystem___c_TypeDefinitionIndex)->GetStaticField(0x7E80);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM___C__CTOR_OFFSET))(this);
		}

		::System::Int32 __cctor_b__53_0(::GPUParticles::GPUParticleSubEmitterSystem_SubEmitLinkRuntime a, ::GPUParticles::GPUParticleSubEmitterSystem_SubEmitLinkRuntime b)
		{
			return ((::System::Int32(*)(::PVOID, ::GPUParticles::GPUParticleSubEmitterSystem_SubEmitLinkRuntime, ::GPUParticles::GPUParticleSubEmitterSystem_SubEmitLinkRuntime))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESUBEMITTERSYSTEM___C___CCTOR_B__53_0_OFFSET))(this, a, b);
		}
	};
}
