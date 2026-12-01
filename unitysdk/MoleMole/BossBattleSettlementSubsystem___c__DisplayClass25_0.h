#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AGNEIAEDJAK;
class NGEBPINLBMA;
namespace MoleMole { class BossBattleSettlementSubsystem; }

#define MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS25_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14F9AC80)
#define MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS25_0__REQUESTRESTARTFROMPAUSE_B__0_OFFSET UNITYSDK_OFFSET(0x14F9AC90)
#define MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS25_0__REQUESTRESTARTFROMPAUSE_B__1_OFFSET UNITYSDK_OFFSET(0x14F9ACC0)

namespace MoleMole
{
	inline static constexpr unsigned int BossBattleSettlementSubsystem___c__DisplayClass25_0_TypeDefinitionIndex = 42131;

	class BossBattleSettlementSubsystem___c__DisplayClass25_0 : public ::System::Object
	{
	public:
		::MoleMole::BossBattleSettlementSubsystem* __4__this; // 0x10
		::NGEBPINLBMA* sourceContext; // 0x18
		::AGNEIAEDJAK* request; // 0x20
		::System::Int32 dungeonId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS25_0__CTOR_OFFSET))(this);
		}

		::System::Void _RequestRestartFromPause_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS25_0__REQUESTRESTARTFROMPAUSE_B__0_OFFSET))(this);
		}

		::AGNEIAEDJAK* _RequestRestartFromPause_b__1()
		{
			return ((::AGNEIAEDJAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS25_0__REQUESTRESTARTFROMPAUSE_B__1_OFFSET))(this);
		}
	};
}
