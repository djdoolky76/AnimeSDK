#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define ILIPDONJIMM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16234DC0)
#define ILIPDONJIMM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16234D30)
#define ILIPDONJIMM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16234AA0)
#define ILIPDONJIMM__CTOR_OFFSET UNITYSDK_OFFSET(0x16234DB0)

inline static constexpr unsigned int ILIPDONJIMM_TypeDefinitionIndex = 67492;

class ILIPDONJIMM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0x18
	::UnityEngine::RectTransform* JMHJOINGAAB; // 0x20
	::MonoUITableScrollV2* EJIGOOCHHFP; // 0x28
	::UnityEngine::RectTransform* CHKFBHIACNO; // 0x30
	::MoleMole::NotificationBadge* IAJOCNAKDIK; // 0x38
	::UnityEngine::RectTransform* JLCMDNFDHJI; // 0x40
	::UnityEngine::RectTransform* JFEDNDAFMFO; // 0x48
	::UnityEngine::RectTransform* HFJDKPDABDI; // 0x50
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* ABGGPEAGPBJ; // 0x60
	::MoleMole::NotificationBadgeEx* CPCNCLGOOFN; // 0x68
	::UnityEngine::RectTransform* LPIJHIGPOPD; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* IILFAEIDOJK; // 0x78
	::UnityEngine::RectTransform* NEGIKKLPDAM; // 0x80
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILIPDONJIMM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ILIPDONJIMM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ILIPDONJIMM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILIPDONJIMM_OOMHGIGLFKE_OFFSET))(this);
	}
};
