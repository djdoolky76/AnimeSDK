#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIDailyChallengeCardRowWidgetController; }
namespace MoleMole { class UIDoubleTipsInfoWidgetController; }
namespace MoleMole { class UIWishlistTargetAvatarPopupWidgetController; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;
template <typename T> class FJPHOODKIEN_1;

#define BOJADFHHKJF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x126C9A80)
#define BOJADFHHKJF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x126C9910)
#define BOJADFHHKJF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x126C9600)
#define BOJADFHHKJF__CTOR_OFFSET UNITYSDK_OFFSET(0x126C9A70)

inline static constexpr unsigned int BOJADFHHKJF_TypeDefinitionIndex = 91915;

class BOJADFHHKJF : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x18
	::EBCLJGKEICM* OBHEMGDGIIG; // 0x20
	::UnityEngine::Transform* NIIGOJMFCPC; // 0x28
	::EBCLJGKEICM* NMBPHNJNGDK; // 0x30
	::DKHLMKMHCDN_1<::MoleMole::UIWishlistTargetAvatarPopupWidgetController*>* KEFOJJHJNFJ; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIDoubleTipsInfoWidgetController*>* CAFALDOAKFL; // 0x40
	::FJPHOODKIEN_1<::MoleMole::UIDailyChallengeCardRowWidgetController*>* FBGDEIGEPGI; // 0x48
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x50
	::UnityEngine::Transform* FGIBKHEOPOM; // 0x58
	::UnityEngine::Transform* IBBMHIKDLOG; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x68
	::DKHLMKMHCDN_1<::MoleMole::UIDoubleTipsInfoWidgetController*>* DAHOGDMALOP; // 0x70
	::UnityEngine::Transform* IICLCHNKBMH; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJADFHHKJF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOJADFHHKJF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOJADFHHKJF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BOJADFHHKJF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
