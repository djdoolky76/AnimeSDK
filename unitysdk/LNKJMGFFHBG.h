#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
class UIControllerExtensionData;
namespace MoleMole { class NotificationBadgeEx; }
namespace MoleMole { class UIActivitySignInV3ItemWidgetController; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define LNKJMGFFHBG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16566550)
#define LNKJMGFFHBG_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x16566430)
#define LNKJMGFFHBG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16566160)
#define LNKJMGFFHBG__CTOR_OFFSET UNITYSDK_OFFSET(0x16566540)

inline static constexpr unsigned int LNKJMGFFHBG_TypeDefinitionIndex = 50891;

class LNKJMGFFHBG : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* EDEDMFHDDJH; // 0x18
	::DKHLMKMHCDN_1<::MoleMole::UIActivitySignInV3ItemWidgetController*>* CEFIIONCHIO; // 0x20
	::UnityEngine::RectTransform* EJIGOOCHHFP; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* GFDHFPBDLHP; // 0x30
	::UnityEngine::GameObject* LPIJHIGPOPD; // 0x38
	::DKHLMKMHCDN_1<::MoleMole::UIActivitySignInV3ItemWidgetController*>* PEEOPHEHGMG; // 0x40
	::EBCLJGKEICM* IONDFHEJMDK; // 0x48
	::EBCLJGKEICM* OKFJDAEKKNP; // 0x50
	::UnityEngine::GameObject* BEOLIEDJPIM; // 0x58
	::UnityEngine::GameObject* ECCMAFPEBME; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* IFPDBDBMBPB; // 0x68
	::MoleMole::NotificationBadgeEx* AJCMMFNGNHG; // 0x70
	::UIControllerExtensionData* KHIFEGNFIBE; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNKJMGFFHBG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNKJMGFFHBG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LNKJMGFFHBG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LNKJMGFFHBG_OOMHGIGLFKE_OFFSET))(this);
	}
};
