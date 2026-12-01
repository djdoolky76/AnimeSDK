#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define HEFDKPJBNDD_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13BC4C80)
#define HEFDKPJBNDD_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13BC4A00)
#define HEFDKPJBNDD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13BC4550)
#define HEFDKPJBNDD__CTOR_OFFSET UNITYSDK_OFFSET(0x13BC4C70)

inline static constexpr unsigned int HEFDKPJBNDD_TypeDefinitionIndex = 83715;

class HEFDKPJBNDD : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* CBEKBEBOENL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BGILMBGFFDJ; // 0x20
	::FBHGBBPGIDE* AOEPHCLMBCB; // 0x28
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x30
	::UnityEngine::RectTransform* IBBMHIKDLOG; // 0x38
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x40
	::UnityEngine::RectTransform* KKNENPOHNIM; // 0x48
	::FBHGBBPGIDE* ABKLIBJMGOM; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* KJHAHLKPIKA; // 0x60
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x68
	::MoleMole::NotificationBadgeEx* JCGDLKPCENB; // 0x70
	::JCDKDPFBJEG* FBGMBLFJOIF; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* MHHDPEBGCJA; // 0x80
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x88
	::FBHGBBPGIDE* FGNLFFIADAH; // 0x90
	::FBHGBBPGIDE* HNCAKHAIGHO; // 0x98
	::MoleMole::MonoGamepadSelectable* MKJJIKHMFBE; // 0xA0
	::UnityEngine::RectTransform* EFKIIENDBBF; // 0xA8
	::EBCLJGKEICM* JNLMAKNBPLP; // 0xB0
	::UnityEngine::UI::Extension::UILocalizationText* FNIIPOAPLHB; // 0xB8
	::FBHGBBPGIDE* HDMCJKKFBLF; // 0xC0
	::FBHGBBPGIDE* HFLABFNHNEL; // 0xC8
	::FBHGBBPGIDE* HMPDDDMMBLJ; // 0xD0
	::UnityEngine::UI::Extension::UITimeWidget* HDFNBFLHHLO; // 0xD8
	::UnityEngine::UI::Extension::UILocalizationText* KONMOMPCPIA; // 0xE0
	::UnityEngine::UI::Extension::UILocalizationText* CHCKGCMNOBH; // 0xE8
	::FBHGBBPGIDE* NHILDCDEJAL; // 0xF0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFDKPJBNDD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEFDKPJBNDD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEFDKPJBNDD_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEFDKPJBNDD_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
