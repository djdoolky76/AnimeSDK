#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace GPUParticles
{
	inline static constexpr unsigned int EmitterTextureSheet_TypeDefinitionIndex = 18503;

	struct alignas(4) EmitterTextureSheet
	{
		::System::Int32 enable; // 0x10
		::System::Int32 mode; // 0x14
		::System::Int32 gridAnim; // 0x18
		::System::Int32 timeMode; // 0x1C
		::System::Int32 rowMode; // 0x20
		::System::Int32 tilesX; // 0x24
		::System::Int32 tilesY; // 0x28
		::System::Int32 customRow; // 0x2C
		::System::Int32 frameOverTimeSteps; // 0x30
		::System::Single startFrame; // 0x34
		::System::Int32 spriteCount; // 0x38
		::System::UInt32 uvChannelMask; // 0x3C
		::System::Single cycles; // 0x40
		::System::Single fps; // 0x44
		::System::Single speedRangeMin; // 0x48
		::System::Single speedRangeMax; // 0x4C
		::System::Single startFrameRandomSpread; // 0x50
		::System::Int32 padInt0; // 0x54
		::System::Int32 padInt1; // 0x58
	};
}
