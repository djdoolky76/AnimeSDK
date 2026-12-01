#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NCDBOLPGMJP.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define AEJKIAHKIJA_HLFIANNEPJE_OFFSET UNITYSDK_OFFSET(0x14C37030)
#define AEJKIAHKIJA_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x14C36F90)
#define AEJKIAHKIJA__CTOR_OFFSET UNITYSDK_OFFSET(0x14C37020)

inline static constexpr unsigned int AEJKIAHKIJA_TypeDefinitionIndex = 55225;

class AEJKIAHKIJA : public ::NCDBOLPGMJP
{
public:
	::UnityEngine::RectTransform* AEDGEFMLGJD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEJKIAHKIJA__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AEJKIAHKIJA_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void HLFIANNEPJE(::LMFCMMCLHCM* JHCNJMPAMGC, ::MoleMole::UIControlCollection* HKHKMBJKEBI)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + AEJKIAHKIJA_HLFIANNEPJE_OFFSET))(this, JHCNJMPAMGC, HKHKMBJKEBI);
	}
};
