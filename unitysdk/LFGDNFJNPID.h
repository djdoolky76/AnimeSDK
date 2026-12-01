#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define LFGDNFJNPID_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1597BEB0)
#define LFGDNFJNPID_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1597BF50)
#define LFGDNFJNPID_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1597BC50)
#define LFGDNFJNPID__CTOR_OFFSET UNITYSDK_OFFSET(0x1597C480)

inline static constexpr unsigned int LFGDNFJNPID_TypeDefinitionIndex = 65353;

class LFGDNFJNPID : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0x28
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* GKDPIACMPFJ; // 0x38
	::UnityEngine::RectTransform* NJLHLFNNHDH; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* LAHHJCMDICF; // 0x50
	::FBHGBBPGIDE* OOFICJCDGPN; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* IBNMPEHFMLK; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* BNNAHLOFCPD; // 0x68
	::UnityEngine::UI::Extension::UIToggleButton* GHKPPBJEHEL; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* OOFCPAKEEMM; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* NHGLKMOLOCH; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFGDNFJNPID__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LFGDNFJNPID_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFGDNFJNPID_PBHNDPLMOKE_OFFSET))(this);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFGDNFJNPID_OOMHGIGLFKE_OFFSET))(this);
	}
};
