#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define CDHMGIENGLN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1393EB00)
#define CDHMGIENGLN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1393EA50)
#define CDHMGIENGLN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1393E820)
#define CDHMGIENGLN__CTOR_OFFSET UNITYSDK_OFFSET(0x1393EAF0)

inline static constexpr unsigned int CDHMGIENGLN_TypeDefinitionIndex = 81559;

class CDHMGIENGLN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* IBNEMCCFHOL; // 0x18
	::EBCLJGKEICM* CCBPBMJHADC; // 0x20
	::UnityEngine::GameObject* KKNENPOHNIM; // 0x28
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x30
	::UnityEngine::RectTransform* EEDOLGGBINM; // 0x38
	::UnityEngine::RectTransform* HBICFOICOHA; // 0x40
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x48
	::FBHGBBPGIDE* AKLDEFMHIFK; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* AKLHEHCMHAH; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDHMGIENGLN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDHMGIENGLN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDHMGIENGLN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDHMGIENGLN_OOMHGIGLFKE_OFFSET))(this);
	}
};
