#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GPUPARTICLES_GPUPARTICLESIMULATIONCLOCK_GET_DELTATIME_OFFSET UNITYSDK_OFFSET(0x217F0BC0)
#define GPUPARTICLES_GPUPARTICLESIMULATIONCLOCK_GET_FRAMEID_OFFSET UNITYSDK_OFFSET(0x217F0BE0)
#define GPUPARTICLES_GPUPARTICLESIMULATIONCLOCK_GET_TIMENOW_OFFSET UNITYSDK_OFFSET(0x217F0BD0)
#define GPUPARTICLES_GPUPARTICLESIMULATIONCLOCK__CCTOR_OFFSET UNITYSDK_OFFSET(0x217F0BF0)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleSimulationClock_TypeDefinitionIndex = 18541;

	class GPUParticleSimulationClock : public ::System::Object
	{
	public:
		static ::System::Double* StaticGet_s_lastEditorTime()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(GPUParticleSimulationClock_TypeDefinitionIndex)->GetStaticField(0x4290);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESIMULATIONCLOCK__CCTOR_OFFSET))();
		}

		static ::System::Single get_DeltaTime()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESIMULATIONCLOCK_GET_DELTATIME_OFFSET))();
		}

		static ::System::Single get_TimeNow()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESIMULATIONCLOCK_GET_TIMENOW_OFFSET))();
		}

		static ::System::Int32 get_FrameId()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLESIMULATIONCLOCK_GET_FRAMEID_OFFSET))();
		}
	};
}
