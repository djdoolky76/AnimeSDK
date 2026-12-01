#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define JDOCELOPNDA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16258BC0)
#define JDOCELOPNDA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16258B10)
#define JDOCELOPNDA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16258970)
#define JDOCELOPNDA__CTOR_OFFSET UNITYSDK_OFFSET(0x16258BB0)

inline static constexpr unsigned int JDOCELOPNDA_TypeDefinitionIndex = 40903;

class JDOCELOPNDA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::CanvasGroup* GALFJCKMJNF; // 0x18
	::UnityEngine::UI::Extension::UITabButton* BMKDGDELMDB; // 0x20
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x28
	::FBHGBBPGIDE* HIAKOPMLMOH; // 0x30
	::FBHGBBPGIDE* LICIFODEENP; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDOCELOPNDA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDOCELOPNDA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JDOCELOPNDA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JDOCELOPNDA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
