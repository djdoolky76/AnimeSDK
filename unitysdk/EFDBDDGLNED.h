#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define EFDBDDGLNED_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19A35700)
#define EFDBDDGLNED_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19A35650)
#define EFDBDDGLNED_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19A35430)
#define EFDBDDGLNED__CTOR_OFFSET UNITYSDK_OFFSET(0x19A356F0)

inline static constexpr unsigned int EFDBDDGLNED_TypeDefinitionIndex = 64358;

class EFDBDDGLNED : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x18
	::FBHGBBPGIDE* CHJIENGLNEP; // 0x20
	::UnityEngine::RectTransform* HNDBIFDOIGB; // 0x28
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x30
	::UnityEngine::RectTransform* HIAKOPMLMOH; // 0x38
	::FBHGBBPGIDE* DGJNOMKKIJO; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* FKJDODGNKAC; // 0x48
	::UnityEngine::UI::Extension::UITabButton* HNFPNMPHDGB; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* IJOAJPABMPJ; // 0x58
	::MoleMole::NotificationBadgeEx* JADFJMJKCLJ; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFDBDDGLNED__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFDBDDGLNED_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EFDBDDGLNED_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EFDBDDGLNED_OOMHGIGLFKE_OFFSET))(this);
	}
};
