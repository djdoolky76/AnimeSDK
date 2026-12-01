#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CFFKOAFHCGD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1296F790)
#define CFFKOAFHCGD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1296F5F0)
#define CFFKOAFHCGD__CTOR_OFFSET UNITYSDK_OFFSET(0x1296F780)

inline static constexpr unsigned int CFFKOAFHCGD_TypeDefinitionIndex = 66988;

class CFFKOAFHCGD : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CCKNMFNBMDM; // 0x18
	::UnityEngine::RectTransform* BNDIEOOBNFN; // 0x20
	::UnityEngine::RectTransform* KDGCNFJJGDI; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* AADPLLAPLCN; // 0x30
	::UnityEngine::RectTransform* GNKOMIEMKDG; // 0x38
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x40
	::UnityEngine::RectTransform* DEFCEHLPIPL; // 0x48
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x50
	::UnityEngine::RectTransform* AJKIDAPMIDB; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* HFIDLPAIBKF; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* HGGIBJCNDEK; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFFKOAFHCGD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFFKOAFHCGD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CFFKOAFHCGD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
