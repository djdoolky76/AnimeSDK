#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DMFNGJLBOAF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17675100)
#define DMFNGJLBOAF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17674FC0)
#define DMFNGJLBOAF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17674D40)
#define DMFNGJLBOAF__CTOR_OFFSET UNITYSDK_OFFSET(0x176750F0)

inline static constexpr unsigned int DMFNGJLBOAF_TypeDefinitionIndex = 59864;

class DMFNGJLBOAF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* FHOBEANFMPP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* IGGAPGOKPBL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* BOLEAJCCHNK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DCBMADAMJDH; // 0x30
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x38
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x40
	::EBCLJGKEICM* KDDGOPMHICN; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* JGKJBBMIHNG; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* GHAFGAJHPCP; // 0x58
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x60
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x68
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFNGJLBOAF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMFNGJLBOAF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DMFNGJLBOAF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMFNGJLBOAF_OOMHGIGLFKE_OFFSET))(this);
	}
};
