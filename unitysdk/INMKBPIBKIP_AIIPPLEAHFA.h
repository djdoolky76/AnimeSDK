#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define INMKBPIBKIP_AIIPPLEAHFA_ACNBDGNAKKE_OFFSET UNITYSDK_OFFSET(0x16700CD0)
#define INMKBPIBKIP_AIIPPLEAHFA_BHBIEEIHOPF_OFFSET UNITYSDK_OFFSET(0x16700D00)
#define INMKBPIBKIP_AIIPPLEAHFA_CBMFCPIFNAJ_OFFSET UNITYSDK_OFFSET(0x16700CF0)
#define INMKBPIBKIP_AIIPPLEAHFA_GCOHEAKENPN_OFFSET UNITYSDK_OFFSET(0x16700CE0)
#define INMKBPIBKIP_AIIPPLEAHFA_GIOAEPOKMHL_OFFSET UNITYSDK_OFFSET(0x16700D20)
#define INMKBPIBKIP_AIIPPLEAHFA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x16700C30)
#define INMKBPIBKIP_AIIPPLEAHFA_MANMDOLLGKH_OFFSET UNITYSDK_OFFSET(0x16700D10)
#define INMKBPIBKIP_AIIPPLEAHFA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x16700B50)
#define INMKBPIBKIP_AIIPPLEAHFA__CTOR_OFFSET UNITYSDK_OFFSET(0x16700C20)

inline static constexpr unsigned int INMKBPIBKIP_AIIPPLEAHFA_TypeDefinitionIndex = 79672;

class INMKBPIBKIP_AIIPPLEAHFA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* _KGKPIFMDEAK_k__BackingField; // 0x18
	::MoleMole::NotificationBadge* _HONDAOFLHKH_k__BackingField; // 0x20
	::MoleMole::NotificationBadge* _LFJDCJPABFI_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INMKBPIBKIP_AIIPPLEAHFA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INMKBPIBKIP_AIIPPLEAHFA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + INMKBPIBKIP_AIIPPLEAHFA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void ACNBDGNAKKE(::MoleMole::NotificationBadge* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadge*))((::PBYTE)hIl2Cpp + INMKBPIBKIP_AIIPPLEAHFA_ACNBDGNAKKE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void GCOHEAKENPN(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + INMKBPIBKIP_AIIPPLEAHFA_GCOHEAKENPN_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::NotificationBadge* CBMFCPIFNAJ()
	{
		return ((::MoleMole::NotificationBadge*(*)(::PVOID))((::PBYTE)hIl2Cpp + INMKBPIBKIP_AIIPPLEAHFA_CBMFCPIFNAJ_OFFSET))(this);
	}

	::MoleMole::NotificationBadge* BHBIEEIHOPF()
	{
		return ((::MoleMole::NotificationBadge*(*)(::PVOID))((::PBYTE)hIl2Cpp + INMKBPIBKIP_AIIPPLEAHFA_BHBIEEIHOPF_OFFSET))(this);
	}

	::UnityEngine::Transform* MANMDOLLGKH()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + INMKBPIBKIP_AIIPPLEAHFA_MANMDOLLGKH_OFFSET))(this);
	}

	::System::Void GIOAEPOKMHL(::MoleMole::NotificationBadge* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadge*))((::PBYTE)hIl2Cpp + INMKBPIBKIP_AIIPPLEAHFA_GIOAEPOKMHL_OFFSET))(this, HNKPIJBBEMN);
	}
};
