#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EFDJPODAPIJ;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UIToggleButton; }

#define FGBDPMCKAEF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17343B10)
#define FGBDPMCKAEF_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x17343A10)
#define FGBDPMCKAEF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x173436D0)
#define FGBDPMCKAEF__CTOR_OFFSET UNITYSDK_OFFSET(0x17343B00)

inline static constexpr unsigned int FGBDPMCKAEF_TypeDefinitionIndex = 51041;

class FGBDPMCKAEF : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* ONPLODHNLHI; // 0x18
	::UnityEngine::UI::Extension::UILocalizationText* GLOJBANCBHL; // 0x20
	::FBHGBBPGIDE* KHCKLGHELOK; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* NLNDJGAOKHJ; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* GNJLLNKODFL; // 0x38
	::FBHGBBPGIDE* BBPKFKJEPKH; // 0x40
	::UnityEngine::Transform* BOJKHAGGLAP; // 0x48
	::UnityEngine::UI::Extension::UIToggleButton* ABMLHIKLDJG; // 0x50
	::UnityEngine::Transform* JOIICJJFDPM; // 0x58
	::FBHGBBPGIDE* PNNHCOKHNFC; // 0x60
	::UnityEngine::Transform* IDICPFBKMKJ; // 0x68
	::MoleMole::NotificationBadgeEx* KGFFDHDHCGH; // 0x70
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x78
	::UnityEngine::Transform* ONKGKJBMMOL; // 0x80
	::EFDJPODAPIJ* PNOBINDHAGM; // 0x88
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x90
	::UnityEngine::Transform* DFOJHCDIPBF; // 0x98
	::UnityEngine::UI::Extension::UILocalizationText* BHHFAGHEFDM; // 0xA0
	::UnityEngine::Transform* GFHDFHOFNFB; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBDPMCKAEF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGBDPMCKAEF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGBDPMCKAEF_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + FGBDPMCKAEF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
