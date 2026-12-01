#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DKIJOKNDJIJ;
namespace MoleMole { class UIWindowController; }

#define DKIJOKNDJIJ_DAJOPEDELMP_PAKEMLIHPLD_OFFSET UNITYSDK_OFFSET(0x1430C2E0)
#define DKIJOKNDJIJ_DAJOPEDELMP__CTOR_OFFSET UNITYSDK_OFFSET(0x1430C2D0)

inline static constexpr unsigned int DKIJOKNDJIJ_DAJOPEDELMP_TypeDefinitionIndex = 57843;

class DKIJOKNDJIJ_DAJOPEDELMP : public ::System::Object
{
public:
	::DKIJOKNDJIJ* FNBOEMNMCMG; // 0x10
	::MoleMole::UIWindowController* KALKEPJLGIN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJOKNDJIJ_DAJOPEDELMP__CTOR_OFFSET))(this);
	}

	::System::Void PAKEMLIHPLD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKIJOKNDJIJ_DAJOPEDELMP_PAKEMLIHPLD_OFFSET))(this);
	}
};
