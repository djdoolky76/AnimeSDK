#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/NpcMiniGameCardUpdateType.h"

namespace miHoYo::HYG { class NpcMiniGameCardData; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcMiniGameCardUpdate_TypeDefinitionIndex = 17096;

	struct alignas(8) NpcMiniGameCardUpdate
	{
		::System::Int32 DeckCardId; // 0x10
		::miHoYo::HYG::NpcMiniGameCardUpdateType UpdateType; // 0x14
		::miHoYo::HYG::NpcMiniGameCardData* NewCard; // 0x18
	};
}
