#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AGNEIAEDJAK;
class NGEBPINLBMA;
namespace MoleMole { class BossBattleSettlementSubsystem; }

#define MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS27_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14F9ACF0)
#define MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS27_0__REQUESTEXITFROMWIPEOUT_B__0_OFFSET UNITYSDK_OFFSET(0x14F9AD00)
#define MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS27_0__REQUESTEXITFROMWIPEOUT_B__1_OFFSET UNITYSDK_OFFSET(0x14F9AD30)

namespace MoleMole
{
	inline static constexpr unsigned int BossBattleSettlementSubsystem___c__DisplayClass27_0_TypeDefinitionIndex = 42133;

	class BossBattleSettlementSubsystem___c__DisplayClass27_0 : public ::System::Object
	{
	public:
		::AGNEIAEDJAK* request; // 0x10
		::MoleMole::BossBattleSettlementSubsystem* __4__this; // 0x18
		::NGEBPINLBMA* sourceContext; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS27_0__CTOR_OFFSET))(this);
		}

		::System::Void _RequestExitFromWipeOut_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS27_0__REQUESTEXITFROMWIPEOUT_B__0_OFFSET))(this);
		}

		::AGNEIAEDJAK* _RequestExitFromWipeOut_b__1()
		{
			return ((::AGNEIAEDJAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS27_0__REQUESTEXITFROMWIPEOUT_B__1_OFFSET))(this);
		}
	};
}
