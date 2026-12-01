#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IFJGDEPIFBL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x207B0B60)
#define IFJGDEPIFBL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x207B0930)
#define IFJGDEPIFBL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x207B0530)
#define IFJGDEPIFBL__CTOR_OFFSET UNITYSDK_OFFSET(0x207B0B50)

inline static constexpr unsigned int IFJGDEPIFBL_TypeDefinitionIndex = 98800;

class IFJGDEPIFBL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x18
	::UnityEngine::Transform* KEKGHHMAMDN; // 0x20
	::FBHGBBPGIDE* FPPLBDNGBJN; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* LBOOFHBJMMC; // 0x30
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x38
	::UnityEngine::Transform* BKALDCLGGFD; // 0x40
	::UnityEngine::RectTransform* PMGIEEMJHIM; // 0x48
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x50
	::FBHGBBPGIDE* FILHMGMCJNA; // 0x58
	::FBHGBBPGIDE* MDNFMFCAPEO; // 0x60
	::UnityEngine::RectTransform* DIHPFGLCNIO; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* DKAPIDHMENN; // 0x70
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x78
	::FBHGBBPGIDE* HPIJLFIEGKP; // 0x80
	::UnityEngine::Transform* AENJHJDKADH; // 0x88
	::FBHGBBPGIDE* EBNKLEHPKLF; // 0x90
	::FBHGBBPGIDE* JHODIFMKLPD; // 0x98
	::FBHGBBPGIDE* PBKIJOHELLI; // 0xA0
	::FBHGBBPGIDE* GCNMKJIAINC; // 0xA8
	::EBCLJGKEICM* LCFMKFKKGOE; // 0xB0
	::FBHGBBPGIDE* KMAJOLLNMNJ; // 0xB8
	::UnityEngine::RectTransform* DLGGBBDDJHC; // 0xC0
	::UnityEngine::UI::Extension::UILocalizationText* KOJDAAGMNAI; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFJGDEPIFBL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFJGDEPIFBL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFJGDEPIFBL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFJGDEPIFBL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
