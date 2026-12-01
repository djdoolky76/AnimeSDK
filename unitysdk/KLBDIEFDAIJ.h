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

#define KLBDIEFDAIJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17F419B0)
#define KLBDIEFDAIJ_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17F418E0)
#define KLBDIEFDAIJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17F41650)
#define KLBDIEFDAIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17F419A0)

inline static constexpr unsigned int KLBDIEFDAIJ_TypeDefinitionIndex = 62716;

class KLBDIEFDAIJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* ABCNBPHGGBA; // 0x18
	::FBHGBBPGIDE* HMIIIAEKAJO; // 0x20
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x28
	::UnityEngine::Transform* HNPIJKOBMIC; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* CNIDBEMHLOJ; // 0x38
	::MoleMole::NotificationBadgeEx* PDBLBHDKODI; // 0x40
	::UnityEngine::GameObject* KPMLMBNHPJD; // 0x48
	::UnityEngine::Transform* HKNCFDMAGFP; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* DKAPIDHMENN; // 0x58
	::UnityEngine::GameObject* FGDIMJDDNBF; // 0x60
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x68
	::UnityEngine::GameObject* EJPJBHEMKHB; // 0x70
	::UnityEngine::RectTransform* ABGPIEOELEL; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBDIEFDAIJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLBDIEFDAIJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KLBDIEFDAIJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLBDIEFDAIJ_OOMHGIGLFKE_OFFSET))(this);
	}
};
