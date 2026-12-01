#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Transform; }

#define COOMEPENLKB_FECEAGMHIBK_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x19628ED0)
#define COOMEPENLKB_FECEAGMHIBK_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x19628EE0)
#define COOMEPENLKB_FECEAGMHIBK_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x19628F80)
#define COOMEPENLKB_FECEAGMHIBK_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19628E30)
#define COOMEPENLKB_FECEAGMHIBK__CTOR_OFFSET UNITYSDK_OFFSET(0x19628EC0)

inline static constexpr unsigned int COOMEPENLKB_FECEAGMHIBK_TypeDefinitionIndex = 93844;

class COOMEPENLKB_FECEAGMHIBK : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Transform* _OFGPJEKADJN_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COOMEPENLKB_FECEAGMHIBK__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + COOMEPENLKB_FECEAGMHIBK_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::Transform* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + COOMEPENLKB_FECEAGMHIBK_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + COOMEPENLKB_FECEAGMHIBK_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}

	::UnityEngine::Transform* IKEEEOJDOLH()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + COOMEPENLKB_FECEAGMHIBK_IKEEEOJDOLH_OFFSET))(this);
	}
};
