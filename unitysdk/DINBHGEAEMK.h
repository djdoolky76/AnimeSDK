#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadRegion; }
namespace MoleMole { class UIActgivityMasterCoffeeItemWidgetController; }
namespace MoleMole { class UIActgivityMasterHollowItemWidgetController; }
namespace MoleMole { class UIActgivityMasterRamenItemWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class DKHLMKMHCDN_1;

#define DINBHGEAEMK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19310630)
#define DINBHGEAEMK_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x193104D0)
#define DINBHGEAEMK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x193101E0)
#define DINBHGEAEMK__CTOR_OFFSET UNITYSDK_OFFSET(0x19310620)

inline static constexpr unsigned int DINBHGEAEMK_TypeDefinitionIndex = 55475;

class DINBHGEAEMK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* GPOFLLLBPGP; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIActgivityMasterHollowItemWidgetController*>* MGAGAHDDFMI; // 0x20
	::UnityEngine::GameObject* HFDFMCCHIFL; // 0x28
	::UnityEngine::GameObject* ILGEENMHNBH; // 0x30
	::UnityEngine::UI::Extension::UILocalizationText* MGBHABCDMJI; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIActgivityMasterCoffeeItemWidgetController*>* GADCLNKKEBH; // 0x40
	::UnityEngine::UI::Extension::UITimeWidget* BCMEHODPCKN; // 0x48
	::DKHLMKMHCDN_1<::MoleMole::UIActgivityMasterRamenItemWidgetController*>* HJDCIECMFGK; // 0x50
	::UnityEngine::Transform* PBCGAHKEJBI; // 0x58
	::EBCLJGKEICM* AMBPKMKBCFE; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* INHKJFDJBLJ; // 0x68
	::MoleMole::MonoGamepadRegion* BMHBLANFAMB; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* HBECBIHICJP; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DINBHGEAEMK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DINBHGEAEMK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DINBHGEAEMK_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DINBHGEAEMK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
