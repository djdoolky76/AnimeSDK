#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIDoubleTipsInfoWidgetController; }
namespace MoleMole { class UIWishlistTargetAvatarPopupWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define BPCGMGHNJLB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16793C50)
#define BPCGMGHNJLB_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x167939F0)
#define BPCGMGHNJLB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x167935A0)
#define BPCGMGHNJLB__CTOR_OFFSET UNITYSDK_OFFSET(0x16793C40)

inline static constexpr unsigned int BPCGMGHNJLB_TypeDefinitionIndex = 50393;

class BPCGMGHNJLB : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x18
	::MoleMole::NotificationBadge* GNKOMIEMKDG; // 0x20
	::UnityEngine::Transform* KKNENPOHNIM; // 0x28
	::FBHGBBPGIDE* GBBPLCNAJFP; // 0x30
	::EFDJPODAPIJ* HHGEPGALNOJ; // 0x38
	::FBHGBBPGIDE* ANDCHIEIJOP; // 0x40
	::UnityEngine::Transform* GEKINDDHDNG; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* LJONDJCLAON; // 0x50
	::FBHGBBPGIDE* ALCBMBFKDEB; // 0x58
	::EBCLJGKEICM* KCDBBPELIHI; // 0x60
	::DKHLMKMHCDN_1<::MoleMole::UIDoubleTipsInfoWidgetController*>* DAHOGDMALOP; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* CIBBMPDAPHA; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* BPINIDIEKNC; // 0x78
	::EFDJPODAPIJ* LGCBCEHJECE; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* GHOKNLCDGIE; // 0x88
	::EBCLJGKEICM* MPAHGELHJOB; // 0x90
	::UnityEngine::Transform* CPEKLJGFJFA; // 0x98
	::UnityEngine::Transform* DBIFPLCPPIB; // 0xA0
	::DKHLMKMHCDN_1<::MoleMole::UIWishlistTargetAvatarPopupWidgetController*>* KEFOJJHJNFJ; // 0xA8
	::EFDJPODAPIJ* EFMHKOJMKDP; // 0xB0
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0xB8
	::UnityEngine::GameObject* KEHJKJAHDND; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCGMGHNJLB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BPCGMGHNJLB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPCGMGHNJLB_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BPCGMGHNJLB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
