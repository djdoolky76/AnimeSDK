#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define ABPPEONNHLM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13805A80)
#define ABPPEONNHLM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x138059A0)
#define ABPPEONNHLM__CTOR_OFFSET UNITYSDK_OFFSET(0x13805A70)

inline static constexpr unsigned int ABPPEONNHLM_TypeDefinitionIndex = 95935;

class ABPPEONNHLM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FKJACPEMBGP; // 0x18
	::MonoUITableScrollV2* NDJKJGFOGKA; // 0x20
	::UnityEngine::RectTransform* GGAJDFIPEHI; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABPPEONNHLM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABPPEONNHLM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ABPPEONNHLM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
