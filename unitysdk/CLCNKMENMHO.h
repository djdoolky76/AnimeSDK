#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }
template <typename T> class GAHFEIFNJIF_1;

#define CLCNKMENMHO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1395BEB0)
#define CLCNKMENMHO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1395BDE0)
#define CLCNKMENMHO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1395BB70)
#define CLCNKMENMHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1395BEA0)

inline static constexpr unsigned int CLCNKMENMHO_TypeDefinitionIndex = 58379;

class CLCNKMENMHO : public ::NCDBOLPGMJP
{
public:
	::GAHFEIFNJIF_1<::System::Object*>* BNGEBGJJEJD; // 0x18
	::UnityEngine::RectTransform* HCEHGMLFIBD; // 0x20
	::UnityEngine::RectTransform* AJCMMFNGNHG; // 0x28
	::UnityEngine::UI::Extension::UIToggleButton* OPLGFAOLPIP; // 0x30
	::GAHFEIFNJIF_1<::System::Object*>* FJFMAFDNPBF; // 0x38
	::GAHFEIFNJIF_1<::System::Object*>* NHJHDILEOLO; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MBDIGPKGCAE; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* ILBDNEOPEHC; // 0x50
	::MoleMole::NotificationBadgeEx* GNKOMIEMKDG; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCNKMENMHO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CLCNKMENMHO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CLCNKMENMHO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLCNKMENMHO_OOMHGIGLFKE_OFFSET))(this);
	}
};
