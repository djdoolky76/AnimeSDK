#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define KDKHFLCPBPG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C403230)
#define KDKHFLCPBPG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C403180)
#define KDKHFLCPBPG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C402F10)
#define KDKHFLCPBPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C403220)

inline static constexpr unsigned int KDKHFLCPBPG_TypeDefinitionIndex = 74534;

class KDKHFLCPBPG : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* KCLFBIIEBEC; // 0x20
	::UnityEngine::RectTransform* LGMIJJECMPD; // 0x28
	::UnityEngine::RectTransform* CMJOCNIMOHG; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* PFELECFIHHC; // 0x38
	::UnityEngine::RectTransform* DLLPEAECOPB; // 0x40
	::UnityEngine::UI::Extension::UITimeWidget* PBLKGEJMFMA; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GJHFAODAEGL; // 0x50
	::UnityEngine::RectTransform* CIEIALMHOLJ; // 0x58
	::UnityEngine::RectTransform* DHAEDIIANLD; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* ANOJJAKGKGI; // 0x68
	::FBHGBBPGIDE* KBNGOHMICDA; // 0x70
	::MoleMole::UIGeneralButtonController* LCFMKFKKGOE; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* KKMGOFHKHPO; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDKHFLCPBPG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KDKHFLCPBPG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KDKHFLCPBPG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KDKHFLCPBPG_OOMHGIGLFKE_OFFSET))(this);
	}
};
