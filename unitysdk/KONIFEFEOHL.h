#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KONIFEFEOHL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13F18450)
#define KONIFEFEOHL_JEGKCMDJKHB_OFFSET UNITYSDK_OFFSET(0x13F184F0)
#define KONIFEFEOHL_MIHLBEEIKME_OFFSET UNITYSDK_OFFSET(0x13F183D0)
#define KONIFEFEOHL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13F18260)
#define KONIFEFEOHL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13F18020)
#define KONIFEFEOHL__CTOR_OFFSET UNITYSDK_OFFSET(0x13F18440)

inline static constexpr unsigned int KONIFEFEOHL_TypeDefinitionIndex = 83775;

class KONIFEFEOHL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NJFMPGBOBCD; // 0x18
	::FBHGBBPGIDE* HCOBKJPLJPL; // 0x20
	::FBHGBBPGIDE* IDOHEPFOCFJ; // 0x28
	::FBHGBBPGIDE* NDPFLILLIHD; // 0x30
	::FBHGBBPGIDE* FOJBCHAGAMN; // 0x38
	::UnityEngine::RectTransform* DPCDAFOCDOJ; // 0x40
	::FBHGBBPGIDE* CFNHJIFFIHC; // 0x48
	::UnityEngine::RectTransform* LKIHFGIGBIC; // 0x50
	::FBHGBBPGIDE* JAIFIDJGAMJ; // 0x58
	::FBHGBBPGIDE* GPBBLLJJGAN; // 0x60
	::UnityEngine::RectTransform* MOMLNLIDCAB; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x70
	::UnityEngine::RectTransform* EIKNIIOHDOP; // 0x78
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x80
	::FBHGBBPGIDE* BBEBGKDODEJ; // 0x88
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* PCNAHFELDJJ; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* FIMGIDNDBBP; // 0xA0
	::FBHGBBPGIDE* AOEPHCLMBCB; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KONIFEFEOHL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KONIFEFEOHL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Boolean MIHLBEEIKME(::MoleMole::UIControlCollection* MEGAAJPIGIE, ::LMFCMMCLHCM* JNENDHHADDN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + KONIFEFEOHL_MIHLBEEIKME_OFFSET))(this, MEGAAJPIGIE, JNENDHHADDN);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KONIFEFEOHL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KONIFEFEOHL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Boolean JEGKCMDJKHB(::MoleMole::UIControlCollection* JHCNJMPAMGC, ::LMFCMMCLHCM* HKHKMBJKEBI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIControlCollection*, ::LMFCMMCLHCM*))((::PBYTE)hIl2Cpp + KONIFEFEOHL_JEGKCMDJKHB_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
