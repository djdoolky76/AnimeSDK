#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoInputKey; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIDailyQuestHandBookWidgetController; }
namespace MoleMole { class UIHandBookConsumePanelWidgetController; }
namespace MoleMole { class UIHandBookManualWidgetController; }
namespace MoleMole { class UIHandBookPrimerWidgetController; }
namespace MoleMole { class UIHandBookProxyQuestWidgetController; }
namespace MoleMole { class UIHandBookTabBtnsTipsWidgetController; }
namespace MoleMole { class UIHandBookTacticsWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UITabButton; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class FJPHOODKIEN_1;

#define DFLLCJBKKAB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x142FEED0)
#define DFLLCJBKKAB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x142FED10)
#define DFLLCJBKKAB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x142FE880)
#define DFLLCJBKKAB__CTOR_OFFSET UNITYSDK_OFFSET(0x142FEEC0)

inline static constexpr unsigned int DFLLCJBKKAB_TypeDefinitionIndex = 40936;

class DFLLCJBKKAB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITabButton* IIGMOLIENCE; // 0x18
	::MonoUITableScrollV2* OOGALCALHPD; // 0x20
	::UnityEngine::UI::Extension::UITabButton* HIMNCKIHEMB; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIHandBookManualWidgetController*>* CDFEBFLONMK; // 0x30
	::UnityEngine::RectTransform* FEHBCAKPNBH; // 0x38
	::MoleMole::MonoInputKey* JGGNEOCCBAP; // 0x40
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIDailyQuestHandBookWidgetController*>* MJIIPBDGGLO; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIHandBookProxyQuestWidgetController*>* CANDPGKFDIN; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UIHandBookConsumePanelWidgetController*>* FINNJEKAPCN; // 0x60
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x68
	::UnityEngine::UI::Extension::UITabButton* JONHBKEGONK; // 0x70
	::DKHLMKMHCDN_1<::MoleMole::UIHandBookManualWidgetController*>* MGPGPDNBMLM; // 0x78
	::UnityEngine::UI::Extension::UITabButton* NLBMPOBCPDO; // 0x80
	::UnityEngine::UI::Extension::UITabButton* CIFHOLEBFFL; // 0x88
	::DKHLMKMHCDN_1<::MoleMole::UIHandBookPrimerWidgetController*>* ANANKDMAPLM; // 0x90
	::UnityEngine::Transform* ELCFBMEGBMO; // 0x98
	::DKHLMKMHCDN_1<::MoleMole::UIHandBookTacticsWidgetController*>* KBCBANOMFEG; // 0xA0
	::FJPHOODKIEN_1<::MoleMole::UIHandBookTabBtnsTipsWidgetController*>* DCFEBMFJMBF; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFLLCJBKKAB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFLLCJBKKAB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DFLLCJBKKAB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFLLCJBKKAB_OOMHGIGLFKE_OFFSET))(this);
	}
};
