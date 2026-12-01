#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPEFJHGLBHC.h"

namespace MoleMole { class UIMainCityInteractButtonChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define KCBPMKKJNFE_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x16B82530)
#define KCBPMKKJNFE__CTOR_OFFSET UNITYSDK_OFFSET(0x16B82520)

inline static constexpr unsigned int KCBPMKKJNFE_TypeDefinitionIndex = 65234;

class KCBPMKKJNFE : public ::HPEFJHGLBHC
{
public:
	::HPEFJHGLBHC* EOKIHPMOOLL; // 0x10
	::MoleMole::UIMainCityInteractButtonChildWindowController* MDFCFFLGAAF; // 0x18
	::MoleMole::UIWindowController* JEPMLPOINLL; // 0x20

	::System::Void _ctor(::MoleMole::UIWindowController* JEPMLPOINLL, ::MoleMole::UIMainCityInteractButtonChildWindowController* MDFCFFLGAAF, ::HPEFJHGLBHC* EOKIHPMOOLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*, ::MoleMole::UIMainCityInteractButtonChildWindowController*, ::HPEFJHGLBHC*))((::PBYTE)hIl2Cpp + KCBPMKKJNFE__CTOR_OFFSET))(this, JEPMLPOINLL, MDFCFFLGAAF, EOKIHPMOOLL);
	}

	::System::Boolean LGOECBNLPOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + KCBPMKKJNFE_LGOECBNLPOP_OFFSET))(this);
	}
};
