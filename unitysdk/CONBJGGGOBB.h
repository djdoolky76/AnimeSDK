#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CONBJGGGOBB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18394690)
#define CONBJGGGOBB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18394550)
#define CONBJGGGOBB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18394350)
#define CONBJGGGOBB__CTOR_OFFSET UNITYSDK_OFFSET(0x18394680)

inline static constexpr unsigned int CONBJGGGOBB_TypeDefinitionIndex = 48526;

class CONBJGGGOBB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* PHFCGBHHLOH; // 0x18
	::MoleMole::NotificationBadge* ONBFIKDDJEE; // 0x20
	::FBHGBBPGIDE* FPGIPAJCHLP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* FFFPNHLHIDE; // 0x30
	::UnityEngine::Transform* AOODBJKCDEO; // 0x38
	::FBHGBBPGIDE* HBKPKDJGDIO; // 0x40
	::FBHGBBPGIDE* HHMLIKDAHLE; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONBJGGGOBB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CONBJGGGOBB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CONBJGGGOBB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CONBJGGGOBB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
