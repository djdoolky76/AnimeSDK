#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AGNEIAEDJAK;
class DOIBKJOMEKE;
namespace MoleMole { class BossBattleSettlementSubsystem; }

#define MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS28_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14F9AD60)
#define MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS28_0__REQUESTRESTARTFROMWIPEOUT_B__0_OFFSET UNITYSDK_OFFSET(0x14F9AD70)

namespace MoleMole
{
	inline static constexpr unsigned int BossBattleSettlementSubsystem___c__DisplayClass28_0_TypeDefinitionIndex = 42128;

	class BossBattleSettlementSubsystem___c__DisplayClass28_0 : public ::System::Object
	{
	public:
		::MoleMole::BossBattleSettlementSubsystem* __4__this; // 0x10
		::DOIBKJOMEKE* behavior; // 0x18
		::AGNEIAEDJAK* request; // 0x20
		::System::Int32 dungeonId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS28_0__CTOR_OFFSET))(this);
		}

		::System::Void _RequestRestartFromWipeOut_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS28_0__REQUESTRESTARTFROMWIPEOUT_B__0_OFFSET))(this);
		}
	};
}
