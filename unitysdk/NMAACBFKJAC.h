#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define NMAACBFKJAC_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x117D5640)
#define NMAACBFKJAC_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x117D55A0)
#define NMAACBFKJAC__CTOR_OFFSET UNITYSDK_OFFSET(0x117D5630)

inline static constexpr unsigned int NMAACBFKJAC_TypeDefinitionIndex = 39435;

class NMAACBFKJAC : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* MFBCPMKJMAL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMAACBFKJAC__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMAACBFKJAC_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + NMAACBFKJAC_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
