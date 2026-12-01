#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define DDNPOJCNGPL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A0B660)
#define DDNPOJCNGPL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A0B500)
#define DDNPOJCNGPL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A0B330)
#define DDNPOJCNGPL__CTOR_OFFSET UNITYSDK_OFFSET(0x19A0B650)

inline static constexpr unsigned int DDNPOJCNGPL_TypeDefinitionIndex = 69260;

class DDNPOJCNGPL : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* KGJEJBHCACF; // 0x18
	::FBHGBBPGIDE* GNHAMHOPJID; // 0x20
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x28
	::FBHGBBPGIDE* KLDJNBMKIKB; // 0x30
	::FBHGBBPGIDE* LJMNPHMKGDJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNPOJCNGPL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDNPOJCNGPL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDNPOJCNGPL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDNPOJCNGPL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
