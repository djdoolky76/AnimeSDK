#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define GBBNEDJCANM_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x1BFE6C90)
#define GBBNEDJCANM_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1BFE6BF0)
#define GBBNEDJCANM__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFE6C80)

inline static constexpr unsigned int GBBNEDJCANM_TypeDefinitionIndex = 93997;

class GBBNEDJCANM : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* FPBPIDFJMNF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBBNEDJCANM__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBBNEDJCANM_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + GBBNEDJCANM_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
