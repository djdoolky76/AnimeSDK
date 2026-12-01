#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GPUParticles/SubEmitterTriggerType.h"
#include "unitysdk/System/ValueType.h"

namespace GPUParticles
{
	inline static constexpr unsigned int GPUParticleSubEmitterSystem_SubEmitLinkRuntime_TypeDefinitionIndex = 18543;

	struct alignas(4) GPUParticleSubEmitterSystem_SubEmitLinkRuntime
	{
		::System::Int32 parentIndex; // 0x10
		::System::Int32 childIndex; // 0x14
		::System::Int32 configIndex; // 0x18
		::GPUParticles::SubEmitterTriggerType type; // 0x1C
		::System::Single probability; // 0x20
		::System::Int32 emitPerEvent; // 0x24
		::System::Int32 inheritMask; // 0x28
		::System::Single velocityInherit; // 0x2C
		::System::Int32 birthSlot; // 0x30
		::System::Int32 depth; // 0x34
	};
}
