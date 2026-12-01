#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GPUPARTICLES_GPUPARTICLEBURST__CTOR_OFFSET UNITYSDK_OFFSET(0x217F09F0)

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleBurst_TypeDefinitionIndex = 18446;

	class GPUParticleBurst : public ::System::Object
	{
	public:
		::System::Single time; // 0x10
		::System::Int32 count; // 0x14
		::System::Int32 cycles; // 0x18
		::System::Single interval; // 0x1C
		::System::Single probability; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GPUPARTICLES_GPUPARTICLEBURST__CTOR_OFFSET))(this);
		}
	};
}
