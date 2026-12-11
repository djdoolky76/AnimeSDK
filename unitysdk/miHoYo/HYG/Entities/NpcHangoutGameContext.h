#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/NpcHangoutGameType.h"
#include "unitysdk/Proto/NpcHangoutGameStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/HangoutRewardItem.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_NPCHANGOUTGAMECONTEXT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB2BECE0)
#define MIHOYO_HYG_ENTITIES_NPCHANGOUTGAMECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xB2BEE90)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NpcHangoutGameContext_TypeDefinitionIndex = 6958;

	class NpcHangoutGameContext : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::UInt32>* npcForbiddenCreatureIds; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::HangoutRewardItem>* rewardList; // 0x18
		::System::UInt32 playerCatchCount; // 0x20
		::System::Int32 contestResult; // 0x24
		::System::UInt64 treasureEntityGuid; // 0x28
		::System::UInt32 npcScore; // 0x30
		::Proto::NpcHangoutGameStatus status; // 0x34
		::System::UInt32 npcId; // 0x38
		::System::UInt32 remainSeconds; // 0x3C
		::System::UInt32 hangoutId; // 0x40
		::System::UInt32 npcCatchCount; // 0x44
		::System::UInt32 playerScore; // 0x48
		::HYGProtoTool::NpcHangoutGameType gameType; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCHANGOUTGAMECONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCHANGOUTGAMECONTEXT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
