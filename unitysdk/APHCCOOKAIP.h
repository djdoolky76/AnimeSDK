#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define APHCCOOKAIP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x157A7C70)
#define APHCCOOKAIP_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x157A7B80)
#define APHCCOOKAIP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x157A7920)
#define APHCCOOKAIP__CTOR_OFFSET UNITYSDK_OFFSET(0x157A7C60)

inline static constexpr unsigned int APHCCOOKAIP_TypeDefinitionIndex = 49104;

class APHCCOOKAIP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NKKFOLCJDLB; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* AOMHEMNABDB; // 0x28
	::MoleMole::NotificationBadge* CPCNCLGOOFN; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* FDCLPGMEPKB; // 0x38
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* KDHAHNENPAP; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* HOMBELPNODI; // 0x50
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x58
	::EBCLJGKEICM* GEMOMPCGJKP; // 0x60
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x68
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x70
	::UnityEngine::RectTransform* ILLLANBLEGK; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APHCCOOKAIP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + APHCCOOKAIP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + APHCCOOKAIP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APHCCOOKAIP_OOMHGIGLFKE_OFFSET))(this);
	}
};
