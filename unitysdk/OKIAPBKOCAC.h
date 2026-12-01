#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define OKIAPBKOCAC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14154C30)
#define OKIAPBKOCAC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14154B10)
#define OKIAPBKOCAC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14154940)
#define OKIAPBKOCAC__CTOR_OFFSET UNITYSDK_OFFSET(0x14154C20)

inline static constexpr unsigned int OKIAPBKOCAC_TypeDefinitionIndex = 70956;

class OKIAPBKOCAC : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* BCABLHJDGON; // 0x18
	::FBHGBBPGIDE* OJEKPIGKIND; // 0x20
	::FBHGBBPGIDE* NCDPBBLNCBG; // 0x28
	::FBHGBBPGIDE* DOGMGDIIBKK; // 0x30
	::FBHGBBPGIDE* BIBNMFILJIJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIAPBKOCAC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OKIAPBKOCAC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OKIAPBKOCAC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKIAPBKOCAC_OOMHGIGLFKE_OFFSET))(this);
	}
};
