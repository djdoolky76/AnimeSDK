#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class Animation; }
namespace UnityEngine { class RectTransform; }

#define GFAPPAKNAGB_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x145DF5F0)
#define GFAPPAKNAGB_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x145DF510)
#define GFAPPAKNAGB__CTOR_OFFSET UNITYSDK_OFFSET(0x145DF5E0)

inline static constexpr unsigned int GFAPPAKNAGB_TypeDefinitionIndex = 65311;

class GFAPPAKNAGB : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::Animation* HFMBBNFMAHJ; // 0x18
	::UnityEngine::RectTransform* NDMHCIHKCEB; // 0x20
	::UnityEngine::RectTransform* DBIFPLCPPIB; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFAPPAKNAGB__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFAPPAKNAGB_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GFAPPAKNAGB_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
