#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class InitCharacterPerform; }
namespace System { class Action; }

#define OHFEHHJBDII_IKNDKIICHNE_FCOIGNAJIFL_OFFSET UNITYSDK_OFFSET(0x14D225D0)
#define OHFEHHJBDII_IKNDKIICHNE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D225C0)

inline static constexpr unsigned int OHFEHHJBDII_IKNDKIICHNE_TypeDefinitionIndex = 86131;

class OHFEHHJBDII_IKNDKIICHNE : public ::System::Object
{
public:
	::System::Action* CJOMFDLAFLI; // 0x10
	::Foundation::AssetPath NKIOEOEEBLF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFEHHJBDII_IKNDKIICHNE__CTOR_OFFSET))(this);
	}

	::System::Void FCOIGNAJIFL(::MoleMole::InitCharacterPerform* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::InitCharacterPerform*))((::PBYTE)hIl2Cpp + OHFEHHJBDII_IKNDKIICHNE_FCOIGNAJIFL_OFFSET))(this, HBJOMBHDEDL);
	}
};
