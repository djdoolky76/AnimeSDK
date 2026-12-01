#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIFriendChatCommonInfoUIWidgetController; }
namespace MoleMole { class UIFriendChatCommonTopUIWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define HKOKFPONLOM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1305D420)
#define HKOKFPONLOM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1305D280)
#define HKOKFPONLOM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1305CEA0)
#define HKOKFPONLOM__CTOR_OFFSET UNITYSDK_OFFSET(0x1305D410)

inline static constexpr unsigned int HKOKFPONLOM_TypeDefinitionIndex = 75324;

class HKOKFPONLOM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* GGMOCIGEKCL; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* AFICDKFKDGO; // 0x20
	::UnityEngine::GameObject* MMFBOKHLEAJ; // 0x28
	::UnityEngine::RectTransform* KMKOFMHIHCL; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MPKGFIPMFPK; // 0x38
	::FBHGBBPGIDE* IMGFMJHNEON; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* MPCGFJIILNP; // 0x48
	::FBHGBBPGIDE* JJIOBDFNDJI; // 0x50
	::DKHLMKMHCDN_1<::MoleMole::UIFriendChatCommonTopUIWidgetController*>* CMPJPGHCGPJ; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* DDGGPCIMBEI; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* ENHDFCPLHBB; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* CMJPAIPOJCH; // 0x70
	::FBHGBBPGIDE* HOHOJBMEBAF; // 0x78
	::UnityEngine::RectTransform* CHFFNBOHLOA; // 0x80
	::UnityEngine::UI::Extension::UILocalizationText* AKDDNBOPPBM; // 0x88
	::DKHLMKMHCDN_1<::MoleMole::UIFriendChatCommonInfoUIWidgetController*>* DOHOAHPFPMB; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* GAEIGGBFBFN; // 0x98
	::FBHGBBPGIDE* GGGCHLOIADO; // 0xA0
	::UnityEngine::UI::Extension::UILocalizationText* MFNKGABCBNP; // 0xA8
	::FBHGBBPGIDE* GMOODMIGLJL; // 0xB0
	::UnityEngine::GameObject* EHDMJACJPCD; // 0xB8
	::FBHGBBPGIDE* ELMBHOAHNHB; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOKFPONLOM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKOKFPONLOM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HKOKFPONLOM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOKFPONLOM_OOMHGIGLFKE_OFFSET))(this);
	}
};
