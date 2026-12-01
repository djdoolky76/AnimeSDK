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

#define KHDGLCCNEGO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x10BACC30)
#define KHDGLCCNEGO_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x10BACB60)
#define KHDGLCCNEGO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x10BAC890)
#define KHDGLCCNEGO__CTOR_OFFSET UNITYSDK_OFFSET(0x10BACC20)

inline static constexpr unsigned int KHDGLCCNEGO_TypeDefinitionIndex = 80467;

class KHDGLCCNEGO : public ::NCDBOLPGMJP
{
public:
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* OEPDEMACPLC; // 0x20
	::UnityEngine::Transform* HKNCFDMAGFP; // 0x28
	::UnityEngine::Transform* DNIDMJOMFOM; // 0x30
	::UnityEngine::GameObject* ABCNBPHGGBA; // 0x38
	::UnityEngine::Transform* HNPIJKOBMIC; // 0x40
	::UnityEngine::RectTransform* KLAJKMINACP; // 0x48
	::UnityEngine::GameObject* AOBCPGALPKN; // 0x50
	::MoleMole::NotificationBadgeEx* PDBLBHDKODI; // 0x58
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x60
	::UnityEngine::GameObject* EJPJBHEMKHB; // 0x68
	::UnityEngine::UI::Extension::UILocalizationText* DKAPIDHMENN; // 0x70
	::UnityEngine::RectTransform* FLMIFBHGHHD; // 0x78
	::UnityEngine::GameObject* KPMLMBNHPJD; // 0x80
	::FBHGBBPGIDE* HMIIIAEKAJO; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHDGLCCNEGO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHDGLCCNEGO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + KHDGLCCNEGO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHDGLCCNEGO_OOMHGIGLFKE_OFFSET))(this);
	}
};
