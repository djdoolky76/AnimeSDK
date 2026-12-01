#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }

#define IGPJDGBFAOK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xD052360)
#define IGPJDGBFAOK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xD052280)
#define IGPJDGBFAOK__CTOR_OFFSET UNITYSDK_OFFSET(0xD052350)

inline static constexpr unsigned int IGPJDGBFAOK_TypeDefinitionIndex = 84866;

class IGPJDGBFAOK : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* JNLGDJCEKIA; // 0x18
	::MoleMole::MonoGamepadModule* PLJOKPJOOJE; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IGPJDGBFAOK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IGPJDGBFAOK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IGPJDGBFAOK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
