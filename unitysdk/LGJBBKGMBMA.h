#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class BAMNBJMCMFE;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIItemIconBtnSmallWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }
template <typename T> class DKHLMKMHCDN_1;

#define LGJBBKGMBMA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x180E6280)
#define LGJBBKGMBMA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x180E6110)
#define LGJBBKGMBMA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x180E5D10)
#define LGJBBKGMBMA__CTOR_OFFSET UNITYSDK_OFFSET(0x180E6270)

inline static constexpr unsigned int LGJBBKGMBMA_TypeDefinitionIndex = 43740;

class LGJBBKGMBMA : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* DADIDEGJOJH; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIItemIconBtnSmallWidgetController*>* FAJNKHDNNDK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* OGKHNMJHEEL; // 0x28
	::EBCLJGKEICM* IONDFHEJMDK; // 0x30
	::EBCLJGKEICM* PDIFPJCKNAE; // 0x38
	::UnityEngine::UI::Extension::UITabButton* LNONILEOGEC; // 0x40
	::UnityEngine::GameObject* KHOLBBFADEM; // 0x48
	::FBHGBBPGIDE* BFCFIOECOFO; // 0x50
	::UnityEngine::UI::Extension::UITabButton* BENFALMINCG; // 0x58
	::EBCLJGKEICM* PIJPIMNMHPK; // 0x60
	::UnityEngine::RectTransform* CAIDLBGJCLA; // 0x68
	::FBHGBBPGIDE* JFFLPIJDDOM; // 0x70
	::UnityEngine::RectTransform* GDDPHCODPOG; // 0x78
	::FBHGBBPGIDE* INBIKCDPIGB; // 0x80
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x88
	::UnityEngine::GameObject* IAPEKIBFICL; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* CKKLGPBMOCA; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* CPBOAFLPKLC; // 0xA0
	::UnityEngine::UI::Extension::UITabButton* CHIDOJGINBC; // 0xA8
	::UnityEngine::GameObject* JHANFKPJOHN; // 0xB0
	::BAMNBJMCMFE* JLKNGIMLPOM; // 0xB8
	::UnityEngine::UI::Extension::UILocalizationText* MPOPKMBBAMH; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGJBBKGMBMA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LGJBBKGMBMA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGJBBKGMBMA_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LGJBBKGMBMA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
