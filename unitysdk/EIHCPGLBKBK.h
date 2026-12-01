#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define EIHCPGLBKBK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x170F7880)
#define EIHCPGLBKBK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x170F77D0)
#define EIHCPGLBKBK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x170F75A0)
#define EIHCPGLBKBK__CTOR_OFFSET UNITYSDK_OFFSET(0x170F7870)

inline static constexpr unsigned int EIHCPGLBKBK_TypeDefinitionIndex = 82223;

class EIHCPGLBKBK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* CPMGHBLGNEE; // 0x18
	::EBCLJGKEICM* GEGOCIINCKG; // 0x20
	::UnityEngine::Transform* JMNIFDDFNNM; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* DKHADAIBGJO; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* CACDALIIKAE; // 0x38
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x40
	::UnityEngine::Transform* ELBCHMBHCIK; // 0x48
	::UnityEngine::Transform* LEEAGDCHLKI; // 0x50
	::UnityEngine::UI::Extension::UITimeWidget* EOPKHKGMCGI; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* IIPIDLKFNAB; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* FFBCKKDADGN; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHCPGLBKBK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIHCPGLBKBK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EIHCPGLBKBK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EIHCPGLBKBK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
