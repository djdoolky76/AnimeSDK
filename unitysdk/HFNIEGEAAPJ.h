#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define HFNIEGEAAPJ_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x188B2C80)
#define HFNIEGEAAPJ_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x188B2B70)
#define HFNIEGEAAPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x188B2C70)

inline static constexpr unsigned int HFNIEGEAAPJ_TypeDefinitionIndex = 62633;

class HFNIEGEAAPJ : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::GameObject* NDJKJGFOGKA; // 0x18
	::UnityEngine::Transform* NMKBGCKHNND; // 0x20
	::UnityEngine::GameObject* CPAIEHEPGKB; // 0x28
	::MonoUITableScrollV2* LFEMIDDIGEJ; // 0x30
	::MonoUITableScrollV2* CMFCOBGCCPK; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNIEGEAAPJ__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFNIEGEAAPJ_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + HFNIEGEAAPJ_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
