#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIDoubleTipsInfoWidgetController; }
namespace MoleMole { class UIWishlistTargetAvatarPopupWidgetController; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define ECIIEDKCFCM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19B6E4F0)
#define ECIIEDKCFCM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x19B6E3A0)
#define ECIIEDKCFCM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19B6E070)
#define ECIIEDKCFCM__CTOR_OFFSET UNITYSDK_OFFSET(0x19B6E4E0)

inline static constexpr unsigned int ECIIEDKCFCM_TypeDefinitionIndex = 47463;

class ECIIEDKCFCM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* BOIOOGICKGN; // 0x20
	::MonoUITableScrollV2* GMAIFJBPKND; // 0x28
	::UnityEngine::Transform* MAGEBADOMFL; // 0x30
	::UnityEngine::Transform* OPJDOKKHECK; // 0x38
	::UnityEngine::RectTransform* FPPMAJFCILA; // 0x40
	::EBCLJGKEICM* AMBFAAHDOKO; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* GIPGLGMKAEE; // 0x50
	::UnityEngine::RectTransform* DINDPAJHBMC; // 0x58
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x60
	::DKHLMKMHCDN_1<::MoleMole::UIDoubleTipsInfoWidgetController*>* CAFALDOAKFL; // 0x68
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x70
	::DKHLMKMHCDN_1<::MoleMole::UIWishlistTargetAvatarPopupWidgetController*>* KEFOJJHJNFJ; // 0x78
	::EBCLJGKEICM* ENEOFBAMKNK; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* KLKBDONMJFG; // 0x88
	::EBCLJGKEICM* GEMOMPCGJKP; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECIIEDKCFCM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ECIIEDKCFCM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECIIEDKCFCM_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ECIIEDKCFCM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
