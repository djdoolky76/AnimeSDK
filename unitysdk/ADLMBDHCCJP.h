#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define ADLMBDHCCJP_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C30720)
#define ADLMBDHCCJP_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C30680)
#define ADLMBDHCCJP__CTOR_OFFSET UNITYSDK_OFFSET(0x14C30710)

inline static constexpr unsigned int ADLMBDHCCJP_TypeDefinitionIndex = 92099;

class ADLMBDHCCJP : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* LPMMINHMBLO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLMBDHCCJP__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ADLMBDHCCJP_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + ADLMBDHCCJP_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
