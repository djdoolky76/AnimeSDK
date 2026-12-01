#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AGNEIAEDJAK;
class NGEBPINLBMA;
namespace MoleMole { class BossBattleSettlementSubsystem; }

#define MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS24_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14F9AC10)
#define MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS24_0__REQUESTEXITFROMPAUSE_B__0_OFFSET UNITYSDK_OFFSET(0x14F9AC20)
#define MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS24_0__REQUESTEXITFROMPAUSE_B__1_OFFSET UNITYSDK_OFFSET(0x14F9AC50)

namespace MoleMole
{
	inline static constexpr unsigned int BossBattleSettlementSubsystem___c__DisplayClass24_0_TypeDefinitionIndex = 42127;

	class BossBattleSettlementSubsystem___c__DisplayClass24_0 : public ::System::Object
	{
	public:
		::NGEBPINLBMA* sourceContext; // 0x10
		::AGNEIAEDJAK* request; // 0x18
		::MoleMole::BossBattleSettlementSubsystem* __4__this; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS24_0__CTOR_OFFSET))(this);
		}

		::System::Void _RequestExitFromPause_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS24_0__REQUESTEXITFROMPAUSE_B__0_OFFSET))(this);
		}

		::AGNEIAEDJAK* _RequestExitFromPause_b__1()
		{
			return ((::AGNEIAEDJAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS24_0__REQUESTEXITFROMPAUSE_B__1_OFFSET))(this);
		}
	};
}
