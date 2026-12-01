#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IFMIDIEOPNE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C74E9A0)
#define IFMIDIEOPNE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C74E770)
#define IFMIDIEOPNE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C74E3A0)
#define IFMIDIEOPNE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C74E990)

inline static constexpr unsigned int IFMIDIEOPNE_TypeDefinitionIndex = 45355;

class IFMIDIEOPNE : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NCDPBBLNCBG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* JIPMIHGGOIA; // 0x20
	::FBHGBBPGIDE* BIBNMFILJIJ; // 0x28
	::FBHGBBPGIDE* JNOCAJMIHBG; // 0x30
	::FBHGBBPGIDE* DOGMGDIIBKK; // 0x38
	::FBHGBBPGIDE* NGAIPLDMLMM; // 0x40
	::FBHGBBPGIDE* JAODPBLANAI; // 0x48
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* EBFGGLGCKLH; // 0x60
	::UnityEngine::RectTransform* FFMFNPANGLP; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* GNJJIMMNJHC; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* DMJKANHGIGH; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* BPBJPBGBCGP; // 0x80
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x88
	::FBHGBBPGIDE* PFPEPMFDLHB; // 0x90
	::FBHGBBPGIDE* KAOPMGLHGJM; // 0x98
	::UnityEngine::RectTransform* DKPNLCNOMPH; // 0xA0
	::FBHGBBPGIDE* BCABLHJDGON; // 0xA8
	::FBHGBBPGIDE* ANGAPHAJAGD; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* ECGGHIOKBOB; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMIDIEOPNE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFMIDIEOPNE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFMIDIEOPNE_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFMIDIEOPNE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
