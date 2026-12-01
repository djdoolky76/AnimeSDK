#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ABMDLEDDHGN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C280A0)
#define ABMDLEDDHGN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14C27EE0)
#define ABMDLEDDHGN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C27BE0)
#define ABMDLEDDHGN__CTOR_OFFSET UNITYSDK_OFFSET(0x14C28090)

inline static constexpr unsigned int ABMDLEDDHGN_TypeDefinitionIndex = 83655;

class ABMDLEDDHGN : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JIHBEBLAOJO; // 0x18
	::FBHGBBPGIDE* JGHGBCBCMGL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* BCGKLNPLAGN; // 0x28
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x30
	::FBHGBBPGIDE* IIELAEHKADM; // 0x38
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x40
	::FBHGBBPGIDE* DONHMNNPHHD; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* MHHDPEBGCJA; // 0x50
	::FBHGBBPGIDE* PIJLJFMNPCG; // 0x58
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x60
	::UnityEngine::RectTransform* NDMHCIHKCEB; // 0x68
	::FBHGBBPGIDE* EMLJOBGFGAG; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* FLGBBGFJHME; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* GIPMIEOHOHB; // 0x80
	::UnityEngine::RectTransform* FEJCDDBCFMK; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABMDLEDDHGN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABMDLEDDHGN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABMDLEDDHGN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABMDLEDDHGN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
