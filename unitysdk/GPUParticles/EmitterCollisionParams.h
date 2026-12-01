#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterCollisionParams_TypeDefinitionIndex = 18501;

	struct alignas(4) EmitterCollisionParams
	{
		::System::Int32 enableCollision; // 0x10
		::System::Single dampen; // 0x14
		::System::Single bounce; // 0x18
		::System::Single lifetimeLoss; // 0x1C
		::System::Single minKillSpeed; // 0x20
		::System::Single maxKillSpeed; // 0x24
		::System::Single radiusScale; // 0x28
		::System::Int32 planeCount; // 0x2C
		::System::Int32 collisionType; // 0x30
		::System::Int32 boxCount; // 0x34
	};
}
