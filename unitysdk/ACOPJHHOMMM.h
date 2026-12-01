#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIWishlistTargetAvatarPopupWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define ACOPJHHOMMM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15165C90)
#define ACOPJHHOMMM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15165B30)
#define ACOPJHHOMMM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x151658B0)
#define ACOPJHHOMMM__CTOR_OFFSET UNITYSDK_OFFSET(0x15165C80)

inline static constexpr unsigned int ACOPJHHOMMM_TypeDefinitionIndex = 82304;

class ACOPJHHOMMM : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x18
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIWishlistTargetAvatarPopupWidgetController*>* KEFOJJHJNFJ; // 0x28
	::EBCLJGKEICM* GEMOMPCGJKP; // 0x30
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x38
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x48
	::FBHGBBPGIDE* FIKPLKEANEH; // 0x50
	::EBCLJGKEICM* AMBFAAHDOKO; // 0x58
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACOPJHHOMMM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACOPJHHOMMM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACOPJHHOMMM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ACOPJHHOMMM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
