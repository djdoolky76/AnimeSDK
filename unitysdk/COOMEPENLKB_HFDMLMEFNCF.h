#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class MonoUITimerCounter; }
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define COOMEPENLKB_HFDMLMEFNCF_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x17BECF10)
#define COOMEPENLKB_HFDMLMEFNCF_DHLHKDFIMHD_OFFSET UNITYSDK_OFFSET(0x17BECF30)
#define COOMEPENLKB_HFDMLMEFNCF_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x17BECE70)
#define COOMEPENLKB_HFDMLMEFNCF_IJECKKAMAMN_OFFSET UNITYSDK_OFFSET(0x17BECF20)
#define COOMEPENLKB_HFDMLMEFNCF_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x17BECF40)
#define COOMEPENLKB_HFDMLMEFNCF_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17BECDB0)
#define COOMEPENLKB_HFDMLMEFNCF__CTOR_OFFSET UNITYSDK_OFFSET(0x17BECE60)

inline static constexpr unsigned int COOMEPENLKB_HFDMLMEFNCF_TypeDefinitionIndex = 93846;

class COOMEPENLKB_HFDMLMEFNCF : public ::NCDBOLPGMJP
{
public:
	::MoleMole::MonoUITimerCounter* _GHCFBIPAJAL_k__BackingField; // 0x18
	::UnityEngine::Transform* _OFGPJEKADJN_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COOMEPENLKB_HFDMLMEFNCF__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + COOMEPENLKB_HFDMLMEFNCF_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + COOMEPENLKB_HFDMLMEFNCF_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + COOMEPENLKB_HFDMLMEFNCF_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IJECKKAMAMN(::MoleMole::MonoUITimerCounter* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::MonoUITimerCounter*))((::PBYTE)hIl2Cpp + COOMEPENLKB_HFDMLMEFNCF_IJECKKAMAMN_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::MonoUITimerCounter* DHLHKDFIMHD()
	{
		return ((::MoleMole::MonoUITimerCounter*(*)(::PVOID))((::PBYTE)hIl2Cpp + COOMEPENLKB_HFDMLMEFNCF_DHLHKDFIMHD_OFFSET))(this);
	}

	::UnityEngine::Transform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + COOMEPENLKB_HFDMLMEFNCF_IKEEEOJDOLH_OFFSET))(this);
	}
};
