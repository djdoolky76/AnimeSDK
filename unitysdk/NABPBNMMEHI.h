#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define NABPBNMMEHI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15FA8E80)
#define NABPBNMMEHI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15FA8DB0)
#define NABPBNMMEHI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15FA8BB0)
#define NABPBNMMEHI__CTOR_OFFSET UNITYSDK_OFFSET(0x15FA8E70)

inline static constexpr unsigned int NABPBNMMEHI_TypeDefinitionIndex = 41596;

class NABPBNMMEHI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* FPPMAJFCILA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OBFGMAJALJB; // 0x20
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x30
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* EDAJDOHOCPL; // 0x40
	::MoleMole::UIGeneralButtonController* GEMOMPCGJKP; // 0x48
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x50
	::MoleMole::NotificationBadge* EMIGKMCEMEM; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABPBNMMEHI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NABPBNMMEHI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NABPBNMMEHI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NABPBNMMEHI_OOMHGIGLFKE_OFFSET))(this);
	}
};
