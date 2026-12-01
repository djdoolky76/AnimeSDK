#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralButtonController; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define JGHCEEBECIA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14D992E0)
#define JGHCEEBECIA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14D991A0)
#define JGHCEEBECIA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14D98EC0)
#define JGHCEEBECIA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D992D0)

inline static constexpr unsigned int JGHCEEBECIA_TypeDefinitionIndex = 83879;

class JGHCEEBECIA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HGKKDLBOCMG; // 0x18
	::UnityEngine::Transform* JBCKKPJPNOA; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* AGNAFGNDDKL; // 0x28
	::UnityEngine::UI::Extension::UITimeWidget* EPDHCCJPNNC; // 0x30
	::FBHGBBPGIDE* KBCBPEOOPEL; // 0x38
	::EBCLJGKEICM* MKLHMJGDKKI; // 0x40
	::UnityEngine::Transform* FPPMAJFCILA; // 0x48
	::FBHGBBPGIDE* KEMLHFFDBNL; // 0x50
	::UnityEngine::Transform* DAJGKGCBHHP; // 0x58
	::UnityEngine::Transform* HMKEDHJIOAL; // 0x60
	::UnityEngine::Transform* DCNGDMNOOFM; // 0x68
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x70
	::MoleMole::NotificationBadge* AHAMKAPLNAP; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* EBCEDMGKAIH; // 0x80
	::MoleMole::NotificationBadge* NPJJFCBGOFN; // 0x88
	::MoleMole::UIGeneralButtonController* KIEHFBJHOBL; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGHCEEBECIA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGHCEEBECIA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGHCEEBECIA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JGHCEEBECIA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
