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
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define EOKIDLABMIH_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1731C1D0)
#define EOKIDLABMIH_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x1731C100)
#define EOKIDLABMIH_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1731BE70)
#define EOKIDLABMIH__CTOR_OFFSET UNITYSDK_OFFSET(0x1731C1C0)

inline static constexpr unsigned int EOKIDLABMIH_TypeDefinitionIndex = 64825;

class EOKIDLABMIH : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* EJPJBHEMKHB; // 0x18
	::UnityEngine::RectTransform* ABGPIEOELEL; // 0x20
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x28
	::FBHGBBPGIDE* HMIIIAEKAJO; // 0x30
	::UnityEngine::GameObject* KPMLMBNHPJD; // 0x38
	::MoleMole::NotificationBadgeEx* PDBLBHDKODI; // 0x40
	::UnityEngine::GameObject* FGDIMJDDNBF; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* DKAPIDHMENN; // 0x50
	::UnityEngine::GameObject* ABCNBPHGGBA; // 0x58
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x60
	::UnityEngine::Transform* HKNCFDMAGFP; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* CNIDBEMHLOJ; // 0x70
	::UnityEngine::Transform* HNPIJKOBMIC; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKIDLABMIH__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EOKIDLABMIH_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKIDLABMIH_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + EOKIDLABMIH_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
