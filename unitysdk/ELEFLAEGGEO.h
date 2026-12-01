#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HPEFJHGLBHC.h"

namespace MoleMole { class UIMainCityInteractButtonChildWindowController; }
namespace MoleMole { class UIWindowController; }

#define ELEFLAEGGEO_LGOECBNLPOP_OFFSET UNITYSDK_OFFSET(0x17108EC0)
#define ELEFLAEGGEO__CTOR_OFFSET UNITYSDK_OFFSET(0x17108EB0)

inline static constexpr unsigned int ELEFLAEGGEO_TypeDefinitionIndex = 43841;

class ELEFLAEGGEO : public ::HPEFJHGLBHC
{
public:
	::MoleMole::UIWindowController* JEPMLPOINLL; // 0x10
	::MoleMole::UIMainCityInteractButtonChildWindowController* MDFCFFLGAAF; // 0x18
	::HPEFJHGLBHC* EOKIHPMOOLL; // 0x20

	::System::Void _ctor(::MoleMole::UIWindowController* JEPMLPOINLL, ::MoleMole::UIMainCityInteractButtonChildWindowController* MDFCFFLGAAF, ::HPEFJHGLBHC* EOKIHPMOOLL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*, ::MoleMole::UIMainCityInteractButtonChildWindowController*, ::HPEFJHGLBHC*))((::PBYTE)hIl2Cpp + ELEFLAEGGEO__CTOR_OFFSET))(this, JEPMLPOINLL, MDFCFFLGAAF, EOKIHPMOOLL);
	}

	::System::Boolean LGOECBNLPOP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ELEFLAEGGEO_LGOECBNLPOP_OFFSET))(this);
	}
};
