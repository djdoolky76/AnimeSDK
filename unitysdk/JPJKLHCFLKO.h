#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define JPJKLHCFLKO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14AA9C80)
#define JPJKLHCFLKO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14AA9B40)
#define JPJKLHCFLKO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14AA9980)
#define JPJKLHCFLKO__CTOR_OFFSET UNITYSDK_OFFSET(0x14AA9C70)

inline static constexpr unsigned int JPJKLHCFLKO_TypeDefinitionIndex = 59607;

class JPJKLHCFLKO : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x18
	::EBCLJGKEICM* PJHAHJEHBKH; // 0x20
	::FBHGBBPGIDE* EKMBCKEFBEN; // 0x28
	::FBHGBBPGIDE* GAAFMDBEAKN; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPJKLHCFLKO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPJKLHCFLKO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPJKLHCFLKO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPJKLHCFLKO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
