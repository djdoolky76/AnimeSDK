#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JNNLPGLMDBH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18F23660)
#define JNNLPGLMDBH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18F23530)
#define JNNLPGLMDBH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F23220)
#define JNNLPGLMDBH__CTOR_OFFSET UNITYSDK_OFFSET(0x18F23650)

inline static constexpr unsigned int JNNLPGLMDBH_TypeDefinitionIndex = 43661;

class JNNLPGLMDBH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* LGGMFDDDCOO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BDLNFIDAMHI; // 0x20
	::UnityEngine::RectTransform* FIMGBJIFNAM; // 0x28
	::FBHGBBPGIDE* CCDENCHEAJK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* ONKBOLGPBCM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NLLBCEGPMGF; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x50
	::FBHGBBPGIDE* CCJPKHOFIMO; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* PNNONPBMADB; // 0x60
	::UnityEngine::CanvasGroup* MHPACIPADJO; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* AIPAKCGOHDC; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* DGMJCMBADPL; // 0x78
	::FBHGBBPGIDE* EAJDIJPLCJI; // 0x80
	::UnityEngine::CanvasGroup* NNMGKCKLNBN; // 0x88
	::FBHGBBPGIDE* FGFONPNFJDI; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x98
	::FBHGBBPGIDE* EANGHHJFCCA; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNNLPGLMDBH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNNLPGLMDBH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNNLPGLMDBH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JNNLPGLMDBH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
