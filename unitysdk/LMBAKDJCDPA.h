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
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define LMBAKDJCDPA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D588480)
#define LMBAKDJCDPA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D588310)
#define LMBAKDJCDPA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D587FF0)
#define LMBAKDJCDPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D588470)

inline static constexpr unsigned int LMBAKDJCDPA_TypeDefinitionIndex = 56209;

class LMBAKDJCDPA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* DFONDEHOOIH; // 0x18
	::MoleMole::NotificationBadgeEx* NGHOAEPOAGH; // 0x20
	::FBHGBBPGIDE* MAJHBJBOGNP; // 0x28
	::EBCLJGKEICM* MHGJBIJDAJH; // 0x30
	::FBHGBBPGIDE* GDOBEIECOEG; // 0x38
	::FBHGBBPGIDE* PMHLHBDBAGK; // 0x40
	::FBHGBBPGIDE* EGKPFMNMAPE; // 0x48
	::JCDKDPFBJEG* DIGHJMMKKLM; // 0x50
	::JCDKDPFBJEG* AMIAAJDCLNL; // 0x58
	::UnityEngine::RectTransform* FLMBHOFPEPN; // 0x60
	::FBHGBBPGIDE* GDFNEKEGMGA; // 0x68
	::JCDKDPFBJEG* NENAKEFNIAO; // 0x70
	::FBHGBBPGIDE* AGFBALDLKAG; // 0x78
	::UnityEngine::GameObject* LJAHKIJEKLA; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMBAKDJCDPA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LMBAKDJCDPA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMBAKDJCDPA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LMBAKDJCDPA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
