#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class UIWindowController; }
namespace System { class Action; }

#define CFEIOCMOAGK_AIKFHONFBAA__CTOR_OFFSET UNITYSDK_OFFSET(0x539A70)

inline static constexpr unsigned int CFEIOCMOAGK_AIKFHONFBAA_TypeDefinitionIndex = 41854;

struct alignas(8) CFEIOCMOAGK_AIKFHONFBAA
{
	::MoleMole::UIWindowController* PPHGBOFIPPN; // 0x10
	::System::Action* BNNCADMPBDB; // 0x18
	::System::Action* CNMICHELAGF; // 0x20

	::System::Void _ctor(::MoleMole::UIWindowController* PPHGBOFIPPN, ::System::Action* BNNCADMPBDB, ::System::Action* CNMICHELAGF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIWindowController*, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + CFEIOCMOAGK_AIKFHONFBAA__CTOR_OFFSET))(this, PPHGBOFIPPN, BNNCADMPBDB, CNMICHELAGF);
	}
};
