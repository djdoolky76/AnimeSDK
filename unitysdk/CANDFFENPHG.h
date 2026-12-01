#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LKGBFNKBMEH;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIActivitySkyRewardItemWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }
template <typename T> class FJPHOODKIEN_1;

#define CANDFFENPHG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18363480)
#define CANDFFENPHG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18363340)
#define CANDFFENPHG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18363070)
#define CANDFFENPHG__CTOR_OFFSET UNITYSDK_OFFSET(0x18363470)

inline static constexpr unsigned int CANDFFENPHG_TypeDefinitionIndex = 60598;

class CANDFFENPHG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::UI::Extension::UITimeWidget* EGGGFCNHPHF; // 0x18
	::UnityEngine::RectTransform* PGPIPNMAIEN; // 0x20
	::FJPHOODKIEN_1<::MoleMole::UIActivitySkyRewardItemWidgetController*>* KHNOODKDIOM; // 0x28
	::UnityEngine::RectTransform* MHPACIPADJO; // 0x30
	::UnityEngine::RectTransform* HCCCPBMIEON; // 0x38
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x40
	::EBCLJGKEICM* MKLHMJGDKKI; // 0x48
	::MoleMole::MonoGamepadSelectable* KNCAOOLICJM; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* BGMJBPILAPC; // 0x58
	::FJPHOODKIEN_1<::MoleMole::UIActivitySkyRewardItemWidgetController*>* HLJNFDPLMAA; // 0x60
	::UnityEngine::RectTransform* FEJCDDBCFMK; // 0x68
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x70
	::LKGBFNKBMEH* LGHALPHDHOG; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANDFFENPHG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CANDFFENPHG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CANDFFENPHG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANDFFENPHG_OOMHGIGLFKE_OFFSET))(this);
	}
};
