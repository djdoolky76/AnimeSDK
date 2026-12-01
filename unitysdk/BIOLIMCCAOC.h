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

#define BIOLIMCCAOC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x174704A0)
#define BIOLIMCCAOC_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x174703B0)
#define BIOLIMCCAOC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17470140)
#define BIOLIMCCAOC__CTOR_OFFSET UNITYSDK_OFFSET(0x17470490)

inline static constexpr unsigned int BIOLIMCCAOC_TypeDefinitionIndex = 78889;

class BIOLIMCCAOC : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x18
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x20
	::UnityEngine::Transform* FPPMAJFCILA; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* HGKKDLBOCMG; // 0x30
	::MoleMole::UIGeneralButtonController* KIEHFBJHOBL; // 0x38
	::MoleMole::NotificationBadge* AHAMKAPLNAP; // 0x40
	::UnityEngine::Transform* HMKEDHJIOAL; // 0x48
	::MoleMole::NotificationBadge* NPJJFCBGOFN; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* EBCEDMGKAIH; // 0x58
	::UnityEngine::Transform* DCNGDMNOOFM; // 0x60
	::UnityEngine::Transform* JBCKKPJPNOA; // 0x68
	::FBHGBBPGIDE* ABCFEIDDLHC; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* AGNAFGNDDKL; // 0x78
	::UnityEngine::Transform* DAJGKGCBHHP; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIOLIMCCAOC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BIOLIMCCAOC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BIOLIMCCAOC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIOLIMCCAOC_OOMHGIGLFKE_OFFSET))(this);
	}
};
