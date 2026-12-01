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

#define IIAAGHHPDIE_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14BDD030)
#define IIAAGHHPDIE_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14BDCF30)
#define IIAAGHHPDIE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14BDCC90)
#define IIAAGHHPDIE__CTOR_OFFSET UNITYSDK_OFFSET(0x14BDD020)

inline static constexpr unsigned int IIAAGHHPDIE_TypeDefinitionIndex = 77259;

class IIAAGHHPDIE : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* HNDBIFDOIGB; // 0x18
	::FBHGBBPGIDE* DGJNOMKKIJO; // 0x20
	::MoleMole::NotificationBadgeEx* JADFJMJKCLJ; // 0x28
	::UnityEngine::UI::Extension::UITabButton* HNFPNMPHDGB; // 0x30
	::FBHGBBPGIDE* BGPFDCEGIEK; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* LEEAEIOOJCC; // 0x40
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x48
	::FBHGBBPGIDE* DPAMGLLNCEO; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* AICBEDEGHEA; // 0x58
	::FBHGBBPGIDE* CHJIENGLNEP; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* MNJNBGGOKJA; // 0x68
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x70
	::UnityEngine::RectTransform* HIAKOPMLMOH; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* ONHFHMDCGAK; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIAAGHHPDIE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIAAGHHPDIE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IIAAGHHPDIE_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIAAGHHPDIE_OOMHGIGLFKE_OFFSET))(this);
	}
};
