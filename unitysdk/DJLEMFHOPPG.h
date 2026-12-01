#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define DJLEMFHOPPG_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1430BE30)
#define DJLEMFHOPPG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1430BD90)
#define DJLEMFHOPPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1430BE20)

inline static constexpr unsigned int DJLEMFHOPPG_TypeDefinitionIndex = 77613;

class DJLEMFHOPPG : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* ONKJKFLFEJH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJLEMFHOPPG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJLEMFHOPPG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + DJLEMFHOPPG_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
