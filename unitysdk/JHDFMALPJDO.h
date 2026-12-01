#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class GradientColor; }
namespace MoleMole { class UIBidKingItemShapeWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralIconCardRarityWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define JHDFMALPJDO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18EFA2D0)
#define JHDFMALPJDO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18EFA140)
#define JHDFMALPJDO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18EF9E20)
#define JHDFMALPJDO__CTOR_OFFSET UNITYSDK_OFFSET(0x18EFA2C0)

inline static constexpr unsigned int JHDFMALPJDO_TypeDefinitionIndex = 91146;

class JHDFMALPJDO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FFMFNPANGLP; // 0x18
	::FBHGBBPGIDE* PDCMBMPPBKL; // 0x20
	::EBCLJGKEICM* FAOGKOGPGHD; // 0x28
	::UnityEngine::RectTransform* PMJDMAKNOOG; // 0x30
	::MoleMole::GradientColor* HMAEHNBJIDB; // 0x38
	::EFDJPODAPIJ* LNNBNLBMCEB; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralIconCardRarityWidgetController*>* EGBNFKOKJEK; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* HKPEPIEAIAL; // 0x58
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x60
	::FBHGBBPGIDE* PHPHHNGBOFI; // 0x68
	::DKHLMKMHCDN_1<::MoleMole::UIBidKingItemShapeWidgetController*>* DMODCEBENLP; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDFMALPJDO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHDFMALPJDO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JHDFMALPJDO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHDFMALPJDO_OOMHGIGLFKE_OFFSET))(this);
	}
};
