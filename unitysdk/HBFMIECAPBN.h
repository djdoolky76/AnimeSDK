#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define HBFMIECAPBN_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17553560)
#define HBFMIECAPBN_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17553380)
#define HBFMIECAPBN_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17552FA0)
#define HBFMIECAPBN__CTOR_OFFSET UNITYSDK_OFFSET(0x17553550)

inline static constexpr unsigned int HBFMIECAPBN_TypeDefinitionIndex = 72816;

class HBFMIECAPBN : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* FMAJCJKFOJD; // 0x18
	::UnityEngine::RectTransform* LGEMPDKOBFB; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::UnityEngine::RectTransform* CEJGHMMBLHM; // 0x30
	::FBHGBBPGIDE* LPMCKOELCLN; // 0x38
	::MoleMole::NotificationBadgeEx* CNENAINKJCM; // 0x40
	::UnityEngine::RectTransform* CPMOENAKHOI; // 0x48
	::UnityEngine::GameObject* NJLHLFNNHDH; // 0x50
	::UnityEngine::RectTransform* JEDMAEFDGON; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* MGIKDDNNLKM; // 0x60
	::FBHGBBPGIDE* KNOBCAELMMF; // 0x68
	::FBHGBBPGIDE* ECLOEDNAGHL; // 0x70
	::UnityEngine::RectTransform* DJBOAHBAJJK; // 0x78
	::UnityEngine::RectTransform* KKHNGDECPAI; // 0x80
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x88
	::UnityEngine::GameObject* HPEOGEOCOJE; // 0x90
	::MoleMole::NotificationBadgeEx* IIHGKAFCACG; // 0x98
	::FBHGBBPGIDE* LDJNAOODIIH; // 0xA0
	::FBHGBBPGIDE* MALDGINNPKF; // 0xA8
	::UnityEngine::UI::Extension::UITimeWidget* GEHJEADDGGH; // 0xB0
	::UnityEngine::RectTransform* LHODJLBNNCM; // 0xB8
	::FBHGBBPGIDE* KMGLPNDMJHG; // 0xC0
	::FBHGBBPGIDE* PANMBMCEAJI; // 0xC8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFMIECAPBN__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HBFMIECAPBN_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBFMIECAPBN_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HBFMIECAPBN_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
