#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadCustomList; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FNMILBICJJN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17EE6290)
#define FNMILBICJJN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17EE61E0)
#define FNMILBICJJN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17EE5FC0)
#define FNMILBICJJN__CTOR_OFFSET UNITYSDK_OFFSET(0x17EE6280)

inline static constexpr unsigned int FNMILBICJJN_TypeDefinitionIndex = 47660;

class FNMILBICJJN : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x18
	::JCDKDPFBJEG* EGMLGFJHHHL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x28
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* OEFKBBEAFEI; // 0x38
	::JCDKDPFBJEG* MFBCPMKJMAL; // 0x40
	::MoleMole::MonoGamepadCustomList* GGHPLLPJOFB; // 0x48
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMILBICJJN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNMILBICJJN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FNMILBICJJN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FNMILBICJJN_OOMHGIGLFKE_OFFSET))(this);
	}
};
