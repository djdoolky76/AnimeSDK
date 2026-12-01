#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoGamepadRegion; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIVHSStoreLimitBtnsWidgetController; }
namespace MoleMole { class UIVHSStoreLimitRoleInfoWidgetController; }
namespace MoleMole { class UIVHSStoreRecommandWidgetController; }
namespace UnityEngine { class GameObject; }
template <typename T> class DKHLMKMHCDN_1;

#define DDPHEEGLAPA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16FA01A0)
#define DDPHEEGLAPA_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16FA0090)
#define DDPHEEGLAPA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16F9FE50)
#define DDPHEEGLAPA__CTOR_OFFSET UNITYSDK_OFFSET(0x16FA0190)

inline static constexpr unsigned int DDPHEEGLAPA_TypeDefinitionIndex = 81700;

class DDPHEEGLAPA : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* NKLCBAHHAJA; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIVHSStoreLimitBtnsWidgetController*>* PNGGHIPIJCP; // 0x20
	::MoleMole::MonoGamepadModule* DFBOGOHDIHJ; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIVHSStoreRecommandWidgetController*>* PFPHBBAABPP; // 0x30
	::MoleMole::MonoGamepadModule* OLEGJJNPLKE; // 0x38
	::MoleMole::MonoGamepadRegion* PBOCFPGNMCE; // 0x40
	::UnityEngine::GameObject* NNMKNBGIDGC; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIVHSStoreLimitRoleInfoWidgetController*>* IEHGIFIGEFI; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPHEEGLAPA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDPHEEGLAPA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DDPHEEGLAPA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DDPHEEGLAPA_OOMHGIGLFKE_OFFSET))(this);
	}
};
