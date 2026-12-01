#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JBLAAGCLJJL.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_BATTLE_MUSICBATTLESUBSYSTEM___C__DISPLAYCLASS64_0__CTOR_OFFSET UNITYSDK_OFFSET(0x125772C0)
#define MOLEMOLE_BATTLE_MUSICBATTLESUBSYSTEM___C__DISPLAYCLASS64_0__SENDRESULT_B__0_OFFSET UNITYSDK_OFFSET(0x125772D0)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int MusicBattleSubSystem___c__DisplayClass64_0_TypeDefinitionIndex = 43305;

	class MusicBattleSubSystem___c__DisplayClass64_0 : public ::System::Object
	{
	public:
		::JBLAAGCLJJL result; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MUSICBATTLESUBSYSTEM___C__DISPLAYCLASS64_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendResult_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_MUSICBATTLESUBSYSTEM___C__DISPLAYCLASS64_0__SENDRESULT_B__0_OFFSET))(this);
		}
	};
}
