#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Button; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LCCFBLKOLHI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1652E6C0)
#define LCCFBLKOLHI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1652E560)
#define LCCFBLKOLHI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1652E200)
#define LCCFBLKOLHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1652E6B0)

inline static constexpr unsigned int LCCFBLKOLHI_TypeDefinitionIndex = 66789;

class LCCFBLKOLHI : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* LLKMOJFLNMH; // 0x18
	::UnityEngine::UI::Text* ALDEIOKENFG; // 0x20
	::UnityEngine::RectTransform* CPELJNELJFP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FHNNHCNMEFD; // 0x30
	::UnityEngine::UI::Text* AGAEHPBBCCM; // 0x38
	::FBHGBBPGIDE* CFNLHJENFGB; // 0x40
	::UnityEngine::RectTransform* MAONGLHPEOG; // 0x48
	::UnityEngine::RectTransform* MGLLJHPKFGE; // 0x50
	::UnityEngine::UI::Text* AEOBCMECJMP; // 0x58
	::FBHGBBPGIDE* IEGJICBJDIO; // 0x60
	::UnityEngine::GameObject* OFNJBIEHIPB; // 0x68
	::UnityEngine::RectTransform* MDBKAPMJEML; // 0x70
	::UnityEngine::UI::Button* AMNMEJILILB; // 0x78
	::UnityEngine::GameObject* FIDHODPOKOL; // 0x80
	::EBCLJGKEICM* NNBNFBCLJBI; // 0x88
	::UnityEngine::UI::Button* KIIEOAKKPIH; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* MIJEAJAIJBA; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* DAJGKGCBHHP; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* BELJHAADEHF; // 0xA8
	::EBCLJGKEICM* BPEDIHBAJAC; // 0xB0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCFBLKOLHI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LCCFBLKOLHI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LCCFBLKOLHI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCFBLKOLHI_OOMHGIGLFKE_OFFSET))(this);
	}
};
