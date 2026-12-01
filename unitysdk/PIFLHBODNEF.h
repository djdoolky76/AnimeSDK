#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define PIFLHBODNEF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1311B1B0)
#define PIFLHBODNEF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1311B0E0)
#define PIFLHBODNEF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1311AF40)
#define PIFLHBODNEF__CTOR_OFFSET UNITYSDK_OFFSET(0x1311B1A0)

inline static constexpr unsigned int PIFLHBODNEF_TypeDefinitionIndex = 65720;

class PIFLHBODNEF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HEKFHMCHKOD; // 0x18
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIFLHBODNEF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIFLHBODNEF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PIFLHBODNEF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIFLHBODNEF_OOMHGIGLFKE_OFFSET))(this);
	}
};
