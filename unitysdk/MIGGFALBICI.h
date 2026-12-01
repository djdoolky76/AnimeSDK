#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define MIGGFALBICI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14F5ACF0)
#define MIGGFALBICI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14F5ABD0)
#define MIGGFALBICI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14F5A8A0)
#define MIGGFALBICI__CTOR_OFFSET UNITYSDK_OFFSET(0x14F5ACE0)

inline static constexpr unsigned int MIGGFALBICI_TypeDefinitionIndex = 45690;

class MIGGFALBICI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GHLHBIOPKIM; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* ECCGBKPHHHO; // 0x20
	::UnityEngine::UI::Extension::UITimeWidget* BCMEHODPCKN; // 0x28
	::UnityEngine::GameObject* DBIFPLCPPIB; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* BODCKGLCICH; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* AOLNIDOHFBC; // 0x40
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x48
	::MoleMole::NotificationBadgeEx* KMMENNMJGHE; // 0x50
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x58
	::FBHGBBPGIDE* HKEIKMFILJG; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* OEFKBBEAFEI; // 0x68
	::UnityEngine::GameObject* CFLBLNJHFML; // 0x70
	::FBHGBBPGIDE* GDKBFFEBMOL; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* HDFKKNDMMIM; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* PPDLMCMAIHP; // 0x88
	::UnityEngine::GameObject* PAJFIBDFCFJ; // 0x90
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x98
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* KKBJECLCPLM; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGGFALBICI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIGGFALBICI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MIGGFALBICI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGGFALBICI_OOMHGIGLFKE_OFFSET))(this);
	}
};
