#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define DHNHLDPBOOL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A19B90)
#define DHNHLDPBOOL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A19A90)
#define DHNHLDPBOOL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A19780)
#define DHNHLDPBOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x19A19B80)

inline static constexpr unsigned int DHNHLDPBOOL_TypeDefinitionIndex = 82439;

class DHNHLDPBOOL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* PALCLDAIDBH; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x20
	::MoleMole::MonoGamepadCustomList* GGHPLLPJOFB; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* BCLPEGOKKDF; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* OEFKBBEAFEI; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* DEPKFNDHAKA; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MMACEFHDKAC; // 0x48
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x50
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x58
	::UnityEngine::UI::Extension::UITimeWidget* GEHJEADDGGH; // 0x60
	::UnityEngine::RectTransform* HMKEDHJIOAL; // 0x68
	::JCDKDPFBJEG* EGMLGFJHHHL; // 0x70
	::FBHGBBPGIDE* EEPFNLJBHAJ; // 0x78
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x80
	::UnityEngine::RectTransform* PKGLLAOCLDO; // 0x88
	::MoleMole::UIGeneralButtonController* JNLMAKNBPLP; // 0x90
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHNHLDPBOOL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHNHLDPBOOL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DHNHLDPBOOL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHNHLDPBOOL_OOMHGIGLFKE_OFFSET))(this);
	}
};
