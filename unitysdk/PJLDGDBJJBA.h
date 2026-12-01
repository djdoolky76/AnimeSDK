#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIRABInLevelBattleWidgetController; }
namespace MoleMole { class UIRABInLevelBottomWidgetController; }
namespace MoleMole { class UIRABInLevelRightWidgetController; }
namespace MoleMole { class UIRABInLevelTipsWidgetController; }
namespace MoleMole { class UIRABInLevelTopWidgetController; }
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UIImgEventTrigger; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class GAHFEIFNJIF_1;

#define PJLDGDBJJBA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14A97110)
#define PJLDGDBJJBA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x14A96FD0)
#define PJLDGDBJJBA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14A96CC0)
#define PJLDGDBJJBA__CTOR_OFFSET UNITYSDK_OFFSET(0x14A97100)

inline static constexpr unsigned int PJLDGDBJJBA_TypeDefinitionIndex = 70381;

class PJLDGDBJJBA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* ENOABPMEECK; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIRABInLevelBattleWidgetController*>* OCNFAONKCEG; // 0x20
	::GAHFEIFNJIF_1<::System::Object*>* OKFECDNKLHA; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIRABInLevelTipsWidgetController*>* BDMKBKCMNHG; // 0x30
	::UnityEngine::RectTransform* COBPHHLHEJK; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIRABInLevelRightWidgetController*>* FOKEJLLDHAI; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UIRABInLevelBottomWidgetController*>* AGLGJOKCBBD; // 0x48
	::UnityEngine::UI::Extension::UIImgEventTrigger* AKLHJNOBDMK; // 0x50
	::UnityEngine::Transform* FAJBMPIOKEL; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UIRABInLevelTopWidgetController*>* DGBDMHOAGCG; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLDGDBJJBA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PJLDGDBJJBA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJLDGDBJJBA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + PJLDGDBJJBA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
