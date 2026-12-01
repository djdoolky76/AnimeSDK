#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }

#define DIMNJPJDBLG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x176604A0)
#define DIMNJPJDBLG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x176603C0)
#define DIMNJPJDBLG__CTOR_OFFSET UNITYSDK_OFFSET(0x17660490)

inline static constexpr unsigned int DIMNJPJDBLG_TypeDefinitionIndex = 68774;

class DIMNJPJDBLG : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoGamepadModule* GEIBMKDNANL; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::MoleMole::MonoGamepadModule* PLJOKPJOOJE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIMNJPJDBLG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DIMNJPJDBLG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DIMNJPJDBLG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
