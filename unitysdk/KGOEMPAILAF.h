#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class JCDKDPFBJEG;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIStrategyGuideCombatGuideWidgetController; }
namespace MoleMole { class UIStrategyGuidePracticeWidgetController; }
namespace MoleMole { class UITabBtn03RowWidgetController; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define KGOEMPAILAF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1C4096F0)
#define KGOEMPAILAF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1C409520)
#define KGOEMPAILAF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1C409130)
#define KGOEMPAILAF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4096E0)

inline static constexpr unsigned int KGOEMPAILAF_TypeDefinitionIndex = 42074;

class KGOEMPAILAF : public ::NCDBOLPGMJP
{
public:
	::DKHLMKMHCDN_1<::MoleMole::UITabBtn03RowWidgetController*>* HLFCJDGHCLO; // 0x18
	::EBCLJGKEICM* CJKOCLIEFHA; // 0x20
	::BAMNBJMCMFE* GKKAHAIPCJE; // 0x28
	::MoleMole::NotificationBadgeEx* KLACJHEIJKG; // 0x30
	::FBHGBBPGIDE* IGCPHGIIKHB; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIStrategyGuidePracticeWidgetController*>* ADJCKLFDNPC; // 0x40
	::DKHLMKMHCDN_1<::MoleMole::UITabBtn03RowWidgetController*>* KALDBKGLFMF; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UITabBtn03RowWidgetController*>* KDIFFCKCKNF; // 0x50
	::JCDKDPFBJEG* AFBDJNKJHIO; // 0x58
	::EBCLJGKEICM* KGBHECOECLD; // 0x60
	::DKHLMKMHCDN_1<::MoleMole::UITabBtn03RowWidgetController*>* EPOPICGPNKK; // 0x68
	::EBCLJGKEICM* LJNJLBAILFO; // 0x70
	::DKHLMKMHCDN_1<::MoleMole::UIStrategyGuideCombatGuideWidgetController*>* ABOKJCCLIOC; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* HIDKDKNAPKO; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* DNIAAPFBKJI; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOEMPAILAF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGOEMPAILAF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KGOEMPAILAF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGOEMPAILAF_OOMHGIGLFKE_OFFSET))(this);
	}
};
