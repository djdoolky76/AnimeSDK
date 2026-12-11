#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/RangeInt32.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::AI { class NpcVisitLimits; }
namespace miHoYo::HYG::AI { class NpcVisitorSpawnPoint; }

#define MIHOYO_HYG_AI_NPCVISITORCFG_GETANCHORPOINTS_OFFSET UNITYSDK_OFFSET(0x9E39200)
#define MIHOYO_HYG_AI_NPCVISITORCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9E392B0)
#define MIHOYO_HYG_AI_NPCVISITORCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x9E39440)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int NpcVisitorCfg_TypeDefinitionIndex = 23139;

	class NpcVisitorCfg : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NpcVisitorSpawnPoint*>* anchorPointsAfterStationUpgrade; // 0x10
		::miHoYo::HYG::AI::NpcVisitLimits* limits; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NpcVisitorSpawnPoint*>* anchorPointsBeforeStationUpgrade; // 0x20
		::miHoYo::HYG::RangeInt32 checkIntervalFirst; // 0x28
		::System::Int32 minFavorLevel; // 0x30
		::System::Single visitTipDelayAfterShow; // 0x34
		::miHoYo::HYG::RangeInt32 checkInterval; // 0x38
		::System::Int32 cd; // 0x40
		::System::Int32 duration; // 0x44
		::System::Int32 notifyTimeout; // 0x48
		::System::Int32 birthdayDuration; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORCFG__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NpcVisitorSpawnPoint*>* GetAnchorPoints(::System::Boolean BA86AAD20CE7C52C)
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::AI::NpcVisitorSpawnPoint*>*(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORCFG_GETANCHORPOINTS_OFFSET))(this, BA86AAD20CE7C52C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_NPCVISITORCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
