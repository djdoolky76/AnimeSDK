#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define JGJBJCEMOGB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1786FC40)
#define JGJBJCEMOGB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1786FB70)
#define JGJBJCEMOGB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1786F8D0)
#define JGJBJCEMOGB__CTOR_OFFSET UNITYSDK_OFFSET(0x1786FC30)

inline static constexpr unsigned int JGJBJCEMOGB_TypeDefinitionIndex = 64573;

class JGJBJCEMOGB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* DAJGKGCBHHP; // 0x18
	::MoleMole::UIGeneralButtonController* KIEHFBJHOBL; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* AGNAFGNDDKL; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HGKKDLBOCMG; // 0x30
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x38
	::UnityEngine::Transform* FPPMAJFCILA; // 0x40
	::UnityEngine::Transform* JBCKKPJPNOA; // 0x48
	::EBCLJGKEICM* OCEDJBNONGB; // 0x50
	::UnityEngine::Transform* HMKEDHJIOAL; // 0x58
	::FBHGBBPGIDE* PGDKGLGJGBM; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* EBCEDMGKAIH; // 0x68
	::MoleMole::NotificationBadgeEx* NPJJFCBGOFN; // 0x70
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x78
	::UnityEngine::Transform* DCNGDMNOOFM; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGJBJCEMOGB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGJBJCEMOGB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGJBJCEMOGB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGJBJCEMOGB_OOMHGIGLFKE_OFFSET))(this);
	}
};
