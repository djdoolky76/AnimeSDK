#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IOAFBLCPENB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x146FDE80)
#define IOAFBLCPENB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x146FDD80)
#define IOAFBLCPENB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x146FDBC0)
#define IOAFBLCPENB__CTOR_OFFSET UNITYSDK_OFFSET(0x146FDE70)

inline static constexpr unsigned int IOAFBLCPENB_TypeDefinitionIndex = 72666;

class IOAFBLCPENB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* AJJDCJKGDFL; // 0x18
	::FBHGBBPGIDE* JMEJEGPDENB; // 0x20
	::FBHGBBPGIDE* FIKFMAHJFEJ; // 0x28
	::FBHGBBPGIDE* DENONNCELMM; // 0x30
	::FBHGBBPGIDE* OHKFAGHKBAE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOAFBLCPENB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOAFBLCPENB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IOAFBLCPENB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOAFBLCPENB_OOMHGIGLFKE_OFFSET))(this);
	}
};
