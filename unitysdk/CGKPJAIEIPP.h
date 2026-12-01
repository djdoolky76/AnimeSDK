#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define CGKPJAIEIPP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D6A9510)
#define CGKPJAIEIPP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D6A9440)
#define CGKPJAIEIPP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D6A9210)
#define CGKPJAIEIPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D6A9500)

inline static constexpr unsigned int CGKPJAIEIPP_TypeDefinitionIndex = 91938;

class CGKPJAIEIPP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* JBCKKPJPNOA; // 0x18
	::UnityEngine::Transform* HMKEDHJIOAL; // 0x20
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x28
	::MoleMole::NotificationBadge* NPJJFCBGOFN; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* HGKKDLBOCMG; // 0x38
	::UnityEngine::Transform* DCNGDMNOOFM; // 0x40
	::UnityEngine::Transform* DAJGKGCBHHP; // 0x48
	::MoleMole::NotificationBadge* AHAMKAPLNAP; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* EBCEDMGKAIH; // 0x58
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* AGNAFGNDDKL; // 0x68
	::MoleMole::UIGeneralButtonController* KIEHFBJHOBL; // 0x70
	::UnityEngine::Transform* FPPMAJFCILA; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGKPJAIEIPP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGKPJAIEIPP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGKPJAIEIPP_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CGKPJAIEIPP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
