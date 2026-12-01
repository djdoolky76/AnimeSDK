#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DJKGDLNLPIC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16FB4790)
#define DJKGDLNLPIC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16FB4700)
#define DJKGDLNLPIC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16FB4550)
#define DJKGDLNLPIC__CTOR_OFFSET UNITYSDK_OFFSET(0x16FB4780)

inline static constexpr unsigned int DJKGDLNLPIC_TypeDefinitionIndex = 74649;

class DJKGDLNLPIC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* IOEDEAFCKJN; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GGAMHDDANDC; // 0x20
	::UnityEngine::RectTransform* CODFKDIHBBG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* OMADMDLGKDM; // 0x30
	::UnityEngine::RectTransform* PHFCGBHHLOH; // 0x38
	::EBCLJGKEICM* NDLPCMLGHAN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKGDLNLPIC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJKGDLNLPIC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJKGDLNLPIC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJKGDLNLPIC_OOMHGIGLFKE_OFFSET))(this);
	}
};
