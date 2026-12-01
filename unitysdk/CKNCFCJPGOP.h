#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define CKNCFCJPGOP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1395AFF0)
#define CKNCFCJPGOP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1395AF60)
#define CKNCFCJPGOP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1395ADF0)
#define CKNCFCJPGOP__CTOR_OFFSET UNITYSDK_OFFSET(0x1395AFE0)

inline static constexpr unsigned int CKNCFCJPGOP_TypeDefinitionIndex = 93374;

class CKNCFCJPGOP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UIToggleButton* KCLOBGABDIN; // 0x18
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x20
	::FBHGBBPGIDE* JBFHEKNDOED; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNCFCJPGOP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKNCFCJPGOP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNCFCJPGOP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CKNCFCJPGOP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
