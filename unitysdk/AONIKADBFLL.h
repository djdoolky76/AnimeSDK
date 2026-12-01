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

#define AONIKADBFLL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1D153660)
#define AONIKADBFLL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1D153580)
#define AONIKADBFLL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1D153280)
#define AONIKADBFLL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D153650)

inline static constexpr unsigned int AONIKADBFLL_TypeDefinitionIndex = 84187;

class AONIKADBFLL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* OBFGMAJALJB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AKPLOCCFALF; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* JKCNBCELPCA; // 0x30
	::UnityEngine::Transform* BDCNPOCBCJC; // 0x38
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x40
	::MoleMole::NotificationBadge* EMIGKMCEMEM; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* DBGIMBIMOHL; // 0x50
	::MoleMole::UIGeneralButtonController* LCFMKFKKGOE; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x60
	::UnityEngine::Transform* MFBCPMKJMAL; // 0x68
	::UnityEngine::Transform* IPDCIOPDCBE; // 0x70
	::UnityEngine::Transform* LOFNNOKJENI; // 0x78
	::FBHGBBPGIDE* NHCGEHGNPFG; // 0x80
	::UnityEngine::Transform* HCEHGMLFIBD; // 0x88
	::FBHGBBPGIDE* MAONGLHPEOG; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* JDPNGLIJEOG; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* EDAJDOHOCPL; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AONIKADBFLL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AONIKADBFLL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AONIKADBFLL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AONIKADBFLL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
