#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIControlCollection; }

#define GLIGHHGKBGP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x151FECD0)
#define GLIGHHGKBGP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x151FEC00)
#define GLIGHHGKBGP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x151FEA90)
#define GLIGHHGKBGP__CTOR_OFFSET UNITYSDK_OFFSET(0x151FECC0)

inline static constexpr unsigned int GLIGHHGKBGP_TypeDefinitionIndex = 61820;

class GLIGHHGKBGP : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* CMHBLGHANEO; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::MoleMole::MonoGamepadModule* PLJOKPJOOJE; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLIGHHGKBGP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLIGHHGKBGP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLIGHHGKBGP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GLIGHHGKBGP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
