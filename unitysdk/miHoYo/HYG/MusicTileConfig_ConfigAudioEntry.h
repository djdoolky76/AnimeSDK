#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MusicTileConfig_ConfigAudioEntry_TypeDefinitionIndex = 4277;

	struct alignas(4) MusicTileConfig_ConfigAudioEntry
	{
		::System::UInt32 configId; // 0x10
		::System::UInt32 audioEvent; // 0x14
	};
}
