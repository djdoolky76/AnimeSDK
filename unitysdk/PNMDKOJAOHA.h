#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define PNMDKOJAOHA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1F95F1C0)
#define PNMDKOJAOHA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1F95F0C0)
#define PNMDKOJAOHA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1F95EE00)
#define PNMDKOJAOHA__CTOR_OFFSET UNITYSDK_OFFSET(0x1F95F1B0)

inline static constexpr unsigned int PNMDKOJAOHA_TypeDefinitionIndex = 58827;

class PNMDKOJAOHA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x18
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* EEFDMHPFFOE; // 0x28
	::MoleMole::NotificationBadge* MPJHNBFJBBG; // 0x30
	::EBCLJGKEICM* GEMOMPCGJKP; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* KDHAHNENPAP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* NKKFOLCJDLB; // 0x48
	::UnityEngine::RectTransform* KODDAMIKKCM; // 0x50
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x58
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x68
	::UnityEngine::UI::Extension::UITimeWidget* HGAAFIKOHJC; // 0x70
	::UnityEngine::RectTransform* FBMPBCKLCEF; // 0x78
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* CBLGJGCGPIP; // 0x88
	::EBCLJGKEICM* HHOAHBFGAOF; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNMDKOJAOHA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNMDKOJAOHA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNMDKOJAOHA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PNMDKOJAOHA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
