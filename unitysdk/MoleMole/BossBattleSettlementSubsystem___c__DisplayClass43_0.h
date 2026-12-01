#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS43_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13E009C0)
#define MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS43_0__STARTFAILURESETTLEMENTPRESENTATION_B__0_OFFSET UNITYSDK_OFFSET(0x13E009D0)

namespace MoleMole
{
	inline static constexpr unsigned int BossBattleSettlementSubsystem___c__DisplayClass43_0_TypeDefinitionIndex = 42129;

	class BossBattleSettlementSubsystem___c__DisplayClass43_0 : public ::System::Object
	{
	public:
		::System::Single vignetteStartTime; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS43_0__CTOR_OFFSET))(this);
		}

		::System::Single _StartFailureSettlementPresentation_b__0()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BOSSBATTLESETTLEMENTSUBSYSTEM___C__DISPLAYCLASS43_0__STARTFAILURESETTLEMENTPRESENTATION_B__0_OFFSET))(this);
		}
	};
}
