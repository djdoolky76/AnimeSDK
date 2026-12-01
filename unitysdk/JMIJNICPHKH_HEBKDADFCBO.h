#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define JMIJNICPHKH_HEBKDADFCBO_GPNCAJNMIKN_OFFSET UNITYSDK_OFFSET(0x17927410)
#define JMIJNICPHKH_HEBKDADFCBO_HCHMCEKBHAJ_OFFSET UNITYSDK_OFFSET(0x17927420)
#define JMIJNICPHKH_HEBKDADFCBO_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17927440)
#define JMIJNICPHKH_HEBKDADFCBO_KBLAMPMHNMB_OFFSET UNITYSDK_OFFSET(0x179274F0)
#define JMIJNICPHKH_HEBKDADFCBO_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x17927500)
#define JMIJNICPHKH_HEBKDADFCBO_MNFBLGMHDBM_OFFSET UNITYSDK_OFFSET(0x179274E0)
#define JMIJNICPHKH_HEBKDADFCBO_OBACOPBPOBJ_OFFSET UNITYSDK_OFFSET(0x17927430)
#define JMIJNICPHKH_HEBKDADFCBO_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17927330)
#define JMIJNICPHKH_HEBKDADFCBO__CTOR_OFFSET UNITYSDK_OFFSET(0x17927400)

inline static constexpr unsigned int JMIJNICPHKH_HEBKDADFCBO_TypeDefinitionIndex = 84977;

class JMIJNICPHKH_HEBKDADFCBO : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* _MNIFJHKIALN_k__BackingField; // 0x18
	::MoleMole::NotificationBadge* _GDLDEDOOGIL_k__BackingField; // 0x20
	::UnityEngine::UI::Extension::UILocalizationText* _FKGDDNCOMDN_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIJNICPHKH_HEBKDADFCBO__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMIJNICPHKH_HEBKDADFCBO_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::MoleMole::NotificationBadge* GPNCAJNMIKN()
	{
		return ((::MoleMole::NotificationBadge*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIJNICPHKH_HEBKDADFCBO_GPNCAJNMIKN_OFFSET))(this);
	}

	::System::Void HCHMCEKBHAJ(::UnityEngine::UI::Extension::UILocalizationText* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::UI::Extension::UILocalizationText*))((::PBYTE)hIl2Cpp + JMIJNICPHKH_HEBKDADFCBO_HCHMCEKBHAJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void OBACOPBPOBJ(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + JMIJNICPHKH_HEBKDADFCBO_OBACOPBPOBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + JMIJNICPHKH_HEBKDADFCBO_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::Transform* MNFBLGMHDBM()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIJNICPHKH_HEBKDADFCBO_MNFBLGMHDBM_OFFSET))(this);
	}

	::System::Void KBLAMPMHNMB(::MoleMole::NotificationBadge* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadge*))((::PBYTE)hIl2Cpp + JMIJNICPHKH_HEBKDADFCBO_KBLAMPMHNMB_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::UI::Extension::UILocalizationText* LKCAOAIGCEE()
	{
		return ((::UnityEngine::UI::Extension::UILocalizationText*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMIJNICPHKH_HEBKDADFCBO_LKCAOAIGCEE_OFFSET))(this);
	}
};
