#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define LHHJOAHDFCI_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13F3EEA0)
#define LHHJOAHDFCI_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x13F3ED30)
#define LHHJOAHDFCI_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13F3EA80)
#define LHHJOAHDFCI__CTOR_OFFSET UNITYSDK_OFFSET(0x13F3EE90)

inline static constexpr unsigned int LHHJOAHDFCI_TypeDefinitionIndex = 70249;

class LHHJOAHDFCI : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* HPEOGEOCOJE; // 0x18
	::UnityEngine::GameObject* NJLHLFNNHDH; // 0x20
	::FBHGBBPGIDE* KMGLPNDMJHG; // 0x28
	::FBHGBBPGIDE* LDJNAOODIIH; // 0x30
	::FBHGBBPGIDE* MALDGINNPKF; // 0x38
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x40
	::FBHGBBPGIDE* PANMBMCEAJI; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* FMAJCJKFOJD; // 0x50
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x58
	::MoleMole::NotificationBadgeEx* IIHGKAFCACG; // 0x60
	::UnityEngine::UI::Extension::UITimeWidget* GEHJEADDGGH; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* MGIKDDNNLKM; // 0x70
	::MoleMole::NotificationBadgeEx* CNENAINKJCM; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHHJOAHDFCI__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHHJOAHDFCI_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LHHJOAHDFCI_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHHJOAHDFCI_OOMHGIGLFKE_OFFSET))(this);
	}
};
