#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }

#define AKPAJIMBAAF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x179C10D0)
#define AKPAJIMBAAF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x179C0F30)
#define AKPAJIMBAAF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x179C0CD0)
#define AKPAJIMBAAF__CTOR_OFFSET UNITYSDK_OFFSET(0x179C10C0)

inline static constexpr unsigned int AKPAJIMBAAF_TypeDefinitionIndex = 91078;

class AKPAJIMBAAF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x18
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x20
	::FBHGBBPGIDE* GAAFMDBEAKN; // 0x28
	::FBHGBBPGIDE* EKMBCKEFBEN; // 0x30
	::EBCLJGKEICM* PJHAHJEHBKH; // 0x38
	::FBHGBBPGIDE* GPFDGMDDAJO; // 0x40
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x48
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x50
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPAJIMBAAF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AKPAJIMBAAF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AKPAJIMBAAF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPAJIMBAAF_OOMHGIGLFKE_OFFSET))(this);
	}
};
