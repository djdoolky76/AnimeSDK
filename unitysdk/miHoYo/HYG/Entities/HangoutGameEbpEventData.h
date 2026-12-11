#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/NpcHangoutGameType.h"
#include "unitysdk/Proto/NpcHangoutGameStatus.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_HANGOUTGAMEEBPEVENTDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB83210)
#define MIHOYO_HYG_ENTITIES_HANGOUTGAMEEBPEVENTDATA_RESET_OFFSET UNITYSDK_OFFSET(0xAB83390)
#define MIHOYO_HYG_ENTITIES_HANGOUTGAMEEBPEVENTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAB831F0)
#define MIHOYO_HYG_ENTITIES_HANGOUTGAMEEBPEVENTDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAB831E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int HangoutGameEbpEventData_TypeDefinitionIndex = 4336;

	class HangoutGameEbpEventData : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
	{
	public:
		::System::UInt32 HangoutId; // 0x10
		::HYGProtoTool::NpcHangoutGameType GameType; // 0x14
		::System::UInt64 TreasureEntityGuid; // 0x18
		::System::Int32 ContestResult; // 0x20
		::System::UInt32 NpcScore; // 0x24
		::System::UInt32 PlayerCatchCount; // 0x28
		::System::UInt32 NpcCatchCount; // 0x2C
		::System::UInt32 PlayerScore; // 0x30
		::Proto::NpcHangoutGameStatus Status; // 0x34
		::System::UInt32 RemainSeconds; // 0x38
		::System::UInt32 NpcId; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HANGOUTGAMEEBPEVENTDATA__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HANGOUTGAMEEBPEVENTDATA___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HANGOUTGAMEEBPEVENTDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_HANGOUTGAMEEBPEVENTDATA_RESET_OFFSET))(this);
		}
	};
}
