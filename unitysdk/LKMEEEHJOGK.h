#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define LKMEEEHJOGK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13602810)
#define LKMEEEHJOGK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13602710)
#define LKMEEEHJOGK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13602570)
#define LKMEEEHJOGK__CTOR_OFFSET UNITYSDK_OFFSET(0x13602800)

inline static constexpr unsigned int LKMEEEHJOGK_TypeDefinitionIndex = 66353;

class LKMEEEHJOGK : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NHMPCPJCLJA; // 0x18
	::FBHGBBPGIDE* AFGAEHJACJJ; // 0x20
	::FBHGBBPGIDE* BDLMCCEGGGC; // 0x28
	::FBHGBBPGIDE* JBLCJEMOIAG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMEEEHJOGK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LKMEEEHJOGK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LKMEEEHJOGK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKMEEEHJOGK_OOMHGIGLFKE_OFFSET))(this);
	}
};
