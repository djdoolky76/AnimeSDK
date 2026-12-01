#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IKMFLOMBAEG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13C7B500)
#define IKMFLOMBAEG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13C7B430)
#define IKMFLOMBAEG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13C7B1C0)
#define IKMFLOMBAEG__CTOR_OFFSET UNITYSDK_OFFSET(0x13C7B4F0)

inline static constexpr unsigned int IKMFLOMBAEG_TypeDefinitionIndex = 79683;

class IKMFLOMBAEG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x18
	::FBHGBBPGIDE* MBPGBDOIDMO; // 0x20
	::UnityEngine::GameObject* MFHMBKMNCMH; // 0x28
	::JCDKDPFBJEG* OJHKLCLLDLL; // 0x30
	::FBHGBBPGIDE* DENONNCELMM; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* KKBJECLCPLM; // 0x40
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x48
	::MoleMole::NotificationBadgeEx* KMMENNMJGHE; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* OEFKBBEAFEI; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMFLOMBAEG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKMFLOMBAEG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IKMFLOMBAEG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKMFLOMBAEG_OOMHGIGLFKE_OFFSET))(this);
	}
};
