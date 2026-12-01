#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIBidKingItemShapeWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralFilterItemRowWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define JAINKNOFHNL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1561F6E0)
#define JAINKNOFHNL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1561F5A0)
#define JAINKNOFHNL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1561F300)
#define JAINKNOFHNL__CTOR_OFFSET UNITYSDK_OFFSET(0x1561F6D0)

inline static constexpr unsigned int JAINKNOFHNL_TypeDefinitionIndex = 58608;

class JAINKNOFHNL : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralFilterItemRowWidgetController*>* DHFIBKJOGMK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* MBBHFMCBGFA; // 0x28
	::EBCLJGKEICM* NJPDDONGKCM; // 0x30
	::UnityEngine::RectTransform* ONIKFLDNOHL; // 0x38
	::UnityEngine::RectTransform* OCEOAKEODNJ; // 0x40
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralFilterItemRowWidgetController*>* GCGBOKDGPIN; // 0x50
	::UnityEngine::RectTransform* JJIPJFKMOPG; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UIBidKingItemShapeWidgetController*>* ICLMAFMBGOJ; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAINKNOFHNL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JAINKNOFHNL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAINKNOFHNL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JAINKNOFHNL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
