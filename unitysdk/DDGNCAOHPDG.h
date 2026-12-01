#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DDGNCAOHPDG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16F9FD00)
#define DDGNCAOHPDG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16F9FC70)
#define DDGNCAOHPDG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16F9FA70)
#define DDGNCAOHPDG__CTOR_OFFSET UNITYSDK_OFFSET(0x16F9FCF0)

inline static constexpr unsigned int DDGNCAOHPDG_TypeDefinitionIndex = 53279;

class DDGNCAOHPDG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* GBHGFPHOIMO; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x20
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x38
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x40
	::UnityEngine::RectTransform* KBNNJCPJEBP; // 0x48
	::UnityEngine::RectTransform* KFELPMINCGH; // 0x50
	::FBHGBBPGIDE* CCDENCHEAJK; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGNCAOHPDG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDGNCAOHPDG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDGNCAOHPDG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDGNCAOHPDG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
