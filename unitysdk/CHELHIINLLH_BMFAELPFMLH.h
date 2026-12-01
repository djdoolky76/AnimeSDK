#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIInLevelMonsterPortableHudBaseChildWindowController; }

#define CHELHIINLLH_BMFAELPFMLH_GJDFIGMCADE_OFFSET UNITYSDK_OFFSET(0x13946EA0)
#define CHELHIINLLH_BMFAELPFMLH__CTOR_OFFSET UNITYSDK_OFFSET(0x13946E90)

inline static constexpr unsigned int CHELHIINLLH_BMFAELPFMLH_TypeDefinitionIndex = 95132;

class CHELHIINLLH_BMFAELPFMLH : public ::System::Object
{
public:
	::System::Boolean IPHPHBNMFAM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHELHIINLLH_BMFAELPFMLH__CTOR_OFFSET))(this);
	}

	::System::Void GJDFIGMCADE(::System::UInt32 OOFOCBNMLHG, ::MoleMole::UIInLevelMonsterPortableHudBaseChildWindowController* JDBHMKJMBKH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::UIInLevelMonsterPortableHudBaseChildWindowController*))((::PBYTE)hIl2Cpp + CHELHIINLLH_BMFAELPFMLH_GJDFIGMCADE_OFFSET))(this, OOFOCBNMLHG, JDBHMKJMBKH);
	}
};
