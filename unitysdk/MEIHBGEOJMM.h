#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
class MonoUITableScrollV2;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define MEIHBGEOJMM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x13DC6130)
#define MEIHBGEOJMM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x13DC6070)
#define MEIHBGEOJMM__CTOR_OFFSET UNITYSDK_OFFSET(0x13DC6120)

inline static constexpr unsigned int MEIHBGEOJMM_TypeDefinitionIndex = 83080;

class MEIHBGEOJMM : public ::NCDBOLPGMJP
{
public:
	::MonoUITableScrollV2* HAEEDHEBAMI; // 0x18
	::UnityEngine::RectTransform* IPKCPMIEFDB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIHBGEOJMM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEIHBGEOJMM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + MEIHBGEOJMM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
