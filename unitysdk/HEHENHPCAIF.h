#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define HEHENHPCAIF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x178B53D0)
#define HEHENHPCAIF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x178B5340)
#define HEHENHPCAIF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x178B51C0)
#define HEHENHPCAIF__CTOR_OFFSET UNITYSDK_OFFSET(0x178B53C0)

inline static constexpr unsigned int HEHENHPCAIF_TypeDefinitionIndex = 62827;

class HEHENHPCAIF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* CPJMJOHCHFH; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* MPEKADIGPMO; // 0x20
	::MoleMole::NotificationBadge* AJCMMFNGNHG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* JDGPOPCLFLA; // 0x30
	::MonoUITableScrollV2* MPOCHJIDCEJ; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* PDGBDLAJBPD; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHENHPCAIF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEHENHPCAIF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEHENHPCAIF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HEHENHPCAIF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
