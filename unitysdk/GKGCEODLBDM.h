#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class LMFCMMCLHCM;
namespace MoleMole { class MonoUIColorCollection; }
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace MoleMole { class UIGeneralIconCardRarityWidgetController; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class DKHLMKMHCDN_1;

#define GKGCEODLBDM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x15FC2A70)
#define GKGCEODLBDM_OOMHGIGLFKE_OFFSET UNITYSDK_OFFSET(0x15FC2930)
#define GKGCEODLBDM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x15FC2620)
#define GKGCEODLBDM__CTOR_OFFSET UNITYSDK_OFFSET(0x15FC2A60)

inline static constexpr unsigned int GKGCEODLBDM_TypeDefinitionIndex = 94864;

class GKGCEODLBDM : public ::NCDBOLPGMJP
{
public:
	::FBHGBBPGIDE* HGAAFIKOHJC; // 0x18
	::FBHGBBPGIDE* FGMNONNMPFJ; // 0x20
	::EBCLJGKEICM* ABMLHIKLDJG; // 0x28
	::DKHLMKMHCDN_1<::MoleMole::UIGeneralIconCardRarityWidgetController*>* AHCMIFLIAOM; // 0x30
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x38
	::UnityEngine::UI::Extension::UILocalizationText* NGPODGLHJCJ; // 0x40
	::FBHGBBPGIDE* MIGEJFFOLIJ; // 0x48
	::UnityEngine::GameObject* KCMEOPCEBHJ; // 0x50
	::UnityEngine::GameObject* HGMFAIJPGNH; // 0x58
	::MoleMole::MonoUIColorCollection* LMJEOLADLNL; // 0x60
	::FBHGBBPGIDE* DBIFPLCPPIB; // 0x68
	::MoleMole::NotificationBadge* IDBEMGIPOHH; // 0x70
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0x78
	::UnityEngine::GameObject* ABHLEODPEKP; // 0x80
	::UnityEngine::GameObject* GKHMCFPGMBK; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKGCEODLBDM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKGCEODLBDM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GKGCEODLBDM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void OOMHGIGLFKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKGCEODLBDM_OOMHGIGLFKE_OFFSET))(this);
	}
};
