#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }

#define MNDDGDMBLLB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15D75780)
#define MNDDGDMBLLB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15D75640)
#define MNDDGDMBLLB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15D75450)
#define MNDDGDMBLLB__CTOR_OFFSET UNITYSDK_OFFSET(0x15D75770)

inline static constexpr unsigned int MNDDGDMBLLB_TypeDefinitionIndex = 88494;

class MNDDGDMBLLB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* GJMGIBNHCFC; // 0x18
	::FBHGBBPGIDE* JJEKACIPJIK; // 0x20
	::FBHGBBPGIDE* OHJMGAKNPBI; // 0x28
	::FBHGBBPGIDE* DJJHFBJAHNE; // 0x30
	::FBHGBBPGIDE* EHKACCGPHJP; // 0x38
	::FBHGBBPGIDE* HMKMGDIJOJG; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDDGDMBLLB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNDDGDMBLLB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNDDGDMBLLB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNDDGDMBLLB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
