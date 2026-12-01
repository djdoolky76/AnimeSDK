#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIWishlistTargetAvatarPopupWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI { class Text; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define NEIJLFOPDPO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x11EE7CF0)
#define NEIJLFOPDPO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x11EE7BD0)
#define NEIJLFOPDPO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x11EE7890)
#define NEIJLFOPDPO__CTOR_OFFSET UNITYSDK_OFFSET(0x11EE7CE0)

inline static constexpr unsigned int NEIJLFOPDPO_TypeDefinitionIndex = 85684;

class NEIJLFOPDPO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* IHJOCGMLIHA; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* APGCACNJBEK; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* LPFGBLAKNDF; // 0x28
	::UnityEngine::GameObject* BNPGMOMECJL; // 0x30
	::FBHGBBPGIDE* PIDPHOBGIGE; // 0x38
	::EBCLJGKEICM* DKCKNDDLGFP; // 0x40
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x48
	::UnityEngine::GameObject* OKPKAFPAKOP; // 0x50
	::UnityEngine::GameObject* HFFDCBHAOLB; // 0x58
	::DKHLMKMHCDN_1<::MoleMole::UIWishlistTargetAvatarPopupWidgetController*>* KEFOJJHJNFJ; // 0x60
	::UnityEngine::GameObject* HBCIKHHMHHC; // 0x68
	::FBHGBBPGIDE* MNMAIOCOFGM; // 0x70
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x78
	::UnityEngine::GameObject* EIKMMCLKAHC; // 0x80
	::UnityEngine::GameObject* AGFBALDLKAG; // 0x88
	::UnityEngine::UI::Text* NGPODGLHJCJ; // 0x90
	::UnityEngine::RectTransform* HEEFAAFKKGH; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEIJLFOPDPO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NEIJLFOPDPO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEIJLFOPDPO_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NEIJLFOPDPO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
