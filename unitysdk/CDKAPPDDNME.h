#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class LMFCMMCLHCM;
namespace MoleMole { class MonoGamepadSelectable; }
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIActivitySeriesRewardItemWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define CDKAPPDDNME_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x18F4F6B0)
#define CDKAPPDDNME_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x18F4F5E0)
#define CDKAPPDDNME_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x18F4F390)
#define CDKAPPDDNME__CTOR_OFFSET UNITYSDK_OFFSET(0x18F4F6A0)

inline static constexpr unsigned int CDKAPPDDNME_TypeDefinitionIndex = 74360;

class CDKAPPDDNME : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x18
	::UnityEngine::RectTransform* MHPACIPADJO; // 0x20
	::DKHLMKMHCDN_1<::MoleMole::UIActivitySeriesRewardItemWidgetController*>* PBMBIOGLLOE; // 0x28
	::MoleMole::MonoGamepadSelectable* KNCAOOLICJM; // 0x30
	::UnityEngine::RectTransform* FEJCDDBCFMK; // 0x38
	::UnityEngine::RectTransform* PGPIPNMAIEN; // 0x40
	::UnityEngine::UI::Extension::UILocalizationText* AKLHEHCMHAH; // 0x48
	::UnityEngine::RectTransform* HCCCPBMIEON; // 0x50
	::EBCLJGKEICM* LCFMKFKKGOE; // 0x58
	::EBCLJGKEICM* IONDFHEJMDK; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDKAPPDDNME__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDKAPPDDNME_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDKAPPDDNME_OOMHGIGLFKE_OFFSET))(this);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + CDKAPPDDNME_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
