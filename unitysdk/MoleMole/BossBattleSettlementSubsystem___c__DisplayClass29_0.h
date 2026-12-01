#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AGNEIAEDJAK;
namespace MoleMole { class BossBattleSettlementSubsystem; }

#define MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS29_0__CTOR_OFFSET UNITYSDK_OFFSET(0x14F9ADA0)
#define MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS29_0__ONWIPEOUTCLOSEDFORRESTART_B__0_OFFSET UNITYSDK_OFFSET(0x14F9ADB0)
#define MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS29_0__ONWIPEOUTCLOSEDFORRESTART_B__1_OFFSET UNITYSDK_OFFSET(0x14F9ADE0)

namespace MoleMole
{
	inline static constexpr unsigned int BossBattleSettlementSubsystem___c__DisplayClass29_0_TypeDefinitionIndex = 42130;

	class BossBattleSettlementSubsystem___c__DisplayClass29_0 : public ::System::Object
	{
	public:
		::AGNEIAEDJAK* request; // 0x10
		::MoleMole::BossBattleSettlementSubsystem* __4__this; // 0x18
		::System::Int32 dungeonId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS29_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnWipeOutClosedForRestart_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS29_0__ONWIPEOUTCLOSEDFORRESTART_B__0_OFFSET))(this);
		}

		::AGNEIAEDJAK* _OnWipeOutClosedForRestart_b__1()
		{
			return ((::AGNEIAEDJAK*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS29_0__ONWIPEOUTCLOSEDFORRESTART_B__1_OFFSET))(this);
		}
	};
}
