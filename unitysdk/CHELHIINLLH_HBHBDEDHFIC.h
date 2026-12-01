#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIInLevelMonsterHudWidgetChildWindowController; }
namespace MoleMole { class UIInLevelMonsterPortableHudBaseChildWindowController; }
namespace System { template <typename T> class Action_1; }

#define CHELHIINLLH_HBHBDEDHFIC_BLFAGGDJACK_OFFSET UNITYSDK_OFFSET(0x18F5F370)
#define CHELHIINLLH_HBHBDEDHFIC__CTOR_OFFSET UNITYSDK_OFFSET(0x18F5F360)

inline static constexpr unsigned int CHELHIINLLH_HBHBDEDHFIC_TypeDefinitionIndex = 95115;

class CHELHIINLLH_HBHBDEDHFIC : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::UIInLevelMonsterHudWidgetChildWindowController*>* IEBAJOCENJA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CHELHIINLLH_HBHBDEDHFIC__CTOR_OFFSET))(this);
	}

	::System::Void BLFAGGDJACK(::MoleMole::UIInLevelMonsterPortableHudBaseChildWindowController* JDBHMKJMBKH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIInLevelMonsterPortableHudBaseChildWindowController*))((::PBYTE)hIl2Cpp + CHELHIINLLH_HBHBDEDHFIC_BLFAGGDJACK_OFFSET))(this, JDBHMKJMBKH);
	}
};
