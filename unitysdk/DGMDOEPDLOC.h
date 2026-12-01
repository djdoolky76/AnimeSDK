#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIBidKingItemShapeWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralFilterItemRowWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define DGMDOEPDLOC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19302F60)
#define DGMDOEPDLOC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19302DF0)
#define DGMDOEPDLOC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19302A90)
#define DGMDOEPDLOC__CTOR_OFFSET UNITYSDK_OFFSET(0x19302F50)

inline static constexpr unsigned int DGMDOEPDLOC_TypeDefinitionIndex = 82088;

class DGMDOEPDLOC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* ABKLIBJMGOM; // 0x18
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x28
	::EBCLJGKEICM* KDGGDOJEPHC; // 0x30
	::FBHGBBPGIDE* PHPHHNGBOFI; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* EIMFNINEKNH; // 0x40
	::UnityEngine::RectTransform* ONIKFLDNOHL; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIBidKingItemShapeWidgetController*>* ICLMAFMBGOJ; // 0x50
	::UnityEngine::RectTransform* PEBJCOMOGLH; // 0x58
	::UnityEngine::RectTransform* OCEOAKEODNJ; // 0x60
	::UnityEngine::RectTransform* JJIPJFKMOPG; // 0x68
	::UnityEngine::RectTransform* OCDBNKNMLON; // 0x70
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x78
	::EBCLJGKEICM* FAOGKOGPGHD; // 0x80
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralFilterItemRowWidgetController*>* DHFIBKJOGMK; // 0x88
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralFilterItemRowWidgetController*>* GCGBOKDGPIN; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMDOEPDLOC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DGMDOEPDLOC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DGMDOEPDLOC_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DGMDOEPDLOC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
