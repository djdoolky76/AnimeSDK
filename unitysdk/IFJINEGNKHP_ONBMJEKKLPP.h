#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class NotificationBadge; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define IFJINEGNKHP_ONBMJEKKLPP_ACNBDGNAKKE_OFFSET UNITYSDK_OFFSET(0x1A133B80)
#define IFJINEGNKHP_ONBMJEKKLPP_BHBIEEIHOPF_OFFSET UNITYSDK_OFFSET(0x1A133AA0)
#define IFJINEGNKHP_ONBMJEKKLPP_CBMFCPIFNAJ_OFFSET UNITYSDK_OFFSET(0x1A133AB0)
#define IFJINEGNKHP_ONBMJEKKLPP_GCOHEAKENPN_OFFSET UNITYSDK_OFFSET(0x1A133B70)
#define IFJINEGNKHP_ONBMJEKKLPP_GIOAEPOKMHL_OFFSET UNITYSDK_OFFSET(0x1A133AC0)
#define IFJINEGNKHP_ONBMJEKKLPP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1A133AD0)
#define IFJINEGNKHP_ONBMJEKKLPP_MANMDOLLGKH_OFFSET UNITYSDK_OFFSET(0x1A133A90)
#define IFJINEGNKHP_ONBMJEKKLPP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1A1339B0)
#define IFJINEGNKHP_ONBMJEKKLPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1A133A80)

inline static constexpr unsigned int IFJINEGNKHP_ONBMJEKKLPP_TypeDefinitionIndex = 71188;

class IFJINEGNKHP_ONBMJEKKLPP : public ::NCDBOLPGMJP
{
public:
	::MoleMole::NotificationBadge* _LFJDCJPABFI_k__BackingField; // 0x18
	::MoleMole::NotificationBadge* _HONDAOFLHKH_k__BackingField; // 0x20
	::UnityEngine::Transform* _KGKPIFMDEAK_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFJINEGNKHP_ONBMJEKKLPP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFJINEGNKHP_ONBMJEKKLPP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::UnityEngine::Transform* MANMDOLLGKH()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFJINEGNKHP_ONBMJEKKLPP_MANMDOLLGKH_OFFSET))(this);
	}

	::MoleMole::NotificationBadge* BHBIEEIHOPF()
	{
		return ((::MoleMole::NotificationBadge*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFJINEGNKHP_ONBMJEKKLPP_BHBIEEIHOPF_OFFSET))(this);
	}

	::MoleMole::NotificationBadge* CBMFCPIFNAJ()
	{
		return ((::MoleMole::NotificationBadge*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFJINEGNKHP_ONBMJEKKLPP_CBMFCPIFNAJ_OFFSET))(this);
	}

	::System::Void GIOAEPOKMHL(::MoleMole::NotificationBadge* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadge*))((::PBYTE)hIl2Cpp + IFJINEGNKHP_ONBMJEKKLPP_GIOAEPOKMHL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IFJINEGNKHP_ONBMJEKKLPP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void GCOHEAKENPN(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + IFJINEGNKHP_ONBMJEKKLPP_GCOHEAKENPN_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void ACNBDGNAKKE(::MoleMole::NotificationBadge* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::NotificationBadge*))((::PBYTE)hIl2Cpp + IFJINEGNKHP_ONBMJEKKLPP_ACNBDGNAKKE_OFFSET))(this, HNKPIJBBEMN);
	}
};
