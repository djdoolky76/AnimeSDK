#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class CanvasGroup; }
namespace UnityEngine::UI::Extension { class UITabButton; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define APAIAICPBNM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13A99FE0)
#define APAIAICPBNM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13A99F50)
#define APAIAICPBNM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13A99D40)
#define APAIAICPBNM__CTOR_OFFSET UNITYSDK_OFFSET(0x13A99FD0)

inline static constexpr unsigned int APAIAICPBNM_TypeDefinitionIndex = 40344;

class APAIAICPBNM : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::UnityEngine::CanvasGroup* HKNLEMPEJNH; // 0x20
	::MoleMole::NotificationBadgeEx* LIJBBBFFHEJ; // 0x28
	::UnityEngine::UI::Extension::UITabButton* KMHBIHBADKB; // 0x30
	::UnityEngine::UI::Extension::UITabButton* CMIGCGOCPPL; // 0x38
	::UnityEngine::UI::Extension::UITabButton* CAEKGODAHHP; // 0x40
	::MoleMole::NotificationBadgeEx* HPJIGFPBNIJ; // 0x48
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x50
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x58
	::MoleMole::NotificationBadgeEx* JEFNGPOJJMF; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APAIAICPBNM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + APAIAICPBNM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + APAIAICPBNM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APAIAICPBNM_OOMHGIGLFKE_OFFSET))(this);
	}
};
