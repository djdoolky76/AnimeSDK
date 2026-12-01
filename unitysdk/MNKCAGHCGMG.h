#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MNKCAGHCGMG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14E03C30)
#define MNKCAGHCGMG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14E03B30)
#define MNKCAGHCGMG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14E03920)
#define MNKCAGHCGMG__CTOR_OFFSET UNITYSDK_OFFSET(0x14E03C20)

inline static constexpr unsigned int MNKCAGHCGMG_TypeDefinitionIndex = 87332;

class MNKCAGHCGMG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* JDGEAEADPNJ; // 0x18
	::FBHGBBPGIDE* CAJLMHLMIDJ; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* APGCACNJBEK; // 0x28
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x30
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x38
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x40
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKCAGHCGMG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNKCAGHCGMG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKCAGHCGMG_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MNKCAGHCGMG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
