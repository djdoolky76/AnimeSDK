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

#define BKINEBHGGBL_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17474690)
#define BKINEBHGGBL_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17474590)
#define BKINEBHGGBL_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17474280)
#define BKINEBHGGBL__CTOR_OFFSET UNITYSDK_OFFSET(0x17474680)

inline static constexpr unsigned int BKINEBHGGBL_TypeDefinitionIndex = 71772;

class BKINEBHGGBL : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* FGDIMJDDNBF; // 0x18
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x20
	::UnityEngine::GameObject* KPMLMBNHPJD; // 0x28
	::FBHGBBPGIDE* EJADJOKKDAD; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* EHNGNEIGFOH; // 0x38
	::UnityEngine::Transform* HKNCFDMAGFP; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* DKAPIDHMENN; // 0x48
	::UnityEngine::UI::Extension::UILocalizationText* KOKHNBJCBCB; // 0x50
	::MoleMole::NotificationBadgeEx* PDBLBHDKODI; // 0x58
	::UnityEngine::Transform* GMMBDFOPMAH; // 0x60
	::UnityEngine::Transform* HNPIJKOBMIC; // 0x68
	::UnityEngine::RectTransform* POEEIGDOFPP; // 0x70
	::UnityEngine::GameObject* EJPJBHEMKHB; // 0x78
	::UnityEngine::Transform* GGALPMKCHCG; // 0x80
	::UnityEngine::GameObject* ABCNBPHGGBA; // 0x88
	::FBHGBBPGIDE* IBBMHIKDLOG; // 0x90
	::FBHGBBPGIDE* HMIIIAEKAJO; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKINEBHGGBL__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BKINEBHGGBL_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKINEBHGGBL_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + BKINEBHGGBL_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
