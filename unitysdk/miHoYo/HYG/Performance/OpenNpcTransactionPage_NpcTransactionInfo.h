#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Performance/OpenNpcTransactionPage_NpcTransactionType.h"

namespace miHoYo::HYG::DataSharing { class NpcDailyEventContext; }

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenNpcTransactionPage_NpcTransactionInfo_TypeDefinitionIndex = 13297;

	struct alignas(8) OpenNpcTransactionPage_NpcTransactionInfo
	{
		::System::UInt32 npcCfgId; // 0x10
		::miHoYo::HYG::Performance::OpenNpcTransactionPage_NpcTransactionType type; // 0x14
		::System::UInt32 coinCfgId; // 0x18
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::DataSharing::NpcDailyEventContext* ctx; // 0x20
	};
}
