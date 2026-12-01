#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define JPEKCILGINN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0xFEF3DB0)
#define JPEKCILGINN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0xFEF3CB0)
#define JPEKCILGINN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0xFEF3A20)
#define JPEKCILGINN__CTOR_OFFSET UNITYSDK_OFFSET(0xFEF3DA0)

inline static constexpr unsigned int JPEKCILGINN_TypeDefinitionIndex = 86043;

class JPEKCILGINN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* JBCKKPJPNOA; // 0x18
	::MoleMole::UIGeneralButtonController* OCEDJBNONGB; // 0x20
	::MoleMole::NotificationBadge* AHAMKAPLNAP; // 0x28
	::UnityEngine::Transform* FPPMAJFCILA; // 0x30
	::UnityEngine::Transform* DAJGKGCBHHP; // 0x38
	::MoleMole::NotificationBadge* NPJJFCBGOFN; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* AGNAFGNDDKL; // 0x48
	::MoleMole::UIGeneralButtonController* KIEHFBJHOBL; // 0x50
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x58
	::FBHGBBPGIDE* ABCFEIDDLHC; // 0x60
	::UnityEngine::Transform* DCNGDMNOOFM; // 0x68
	::UnityEngine::Transform* HMKEDHJIOAL; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* HGKKDLBOCMG; // 0x78
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* FBNFMAKGABO; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPEKCILGINN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPEKCILGINN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPEKCILGINN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JPEKCILGINN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
