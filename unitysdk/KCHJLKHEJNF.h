#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KCHJLKHEJNF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x182AE560)
#define KCHJLKHEJNF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x182AE460)
#define KCHJLKHEJNF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x182AE1C0)
#define KCHJLKHEJNF__CTOR_OFFSET UNITYSDK_OFFSET(0x182AE550)

inline static constexpr unsigned int KCHJLKHEJNF_TypeDefinitionIndex = 59592;

class KCHJLKHEJNF : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CCJPKHOFIMO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* ONKBOLGPBCM; // 0x20
	::FBHGBBPGIDE* CCDENCHEAJK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x30
	::FBHGBBPGIDE* FGFONPNFJDI; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* BDLNFIDAMHI; // 0x40
	::UnityEngine::CanvasGroup* NNMGKCKLNBN; // 0x48
	::UnityEngine::CanvasGroup* LGGMFDDDCOO; // 0x50
	::FBHGBBPGIDE* EAJDIJPLCJI; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* AIPAKCGOHDC; // 0x60
	::UnityEngine::RectTransform* FIMGBJIFNAM; // 0x68
	::UnityEngine::CanvasGroup* MHPACIPADJO; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHJLKHEJNF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCHJLKHEJNF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KCHJLKHEJNF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHJLKHEJNF_OOMHGIGLFKE_OFFSET))(this);
	}
};
