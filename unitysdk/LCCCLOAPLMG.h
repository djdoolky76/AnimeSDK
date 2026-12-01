#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HMFKLNIKKFM.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class RectTransform; }

#define LCCCLOAPLMG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x17F5F5E0)
#define LCCCLOAPLMG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x17F5F540)
#define LCCCLOAPLMG__CTOR_OFFSET UNITYSDK_OFFSET(0x17F5F6B0)

inline static constexpr unsigned int LCCCLOAPLMG_TypeDefinitionIndex = 59164;

class LCCCLOAPLMG : public ::HMFKLNIKKFM
{
public:
	::UnityEngine::RectTransform* IKKCANAJKHH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCCLOAPLMG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + LCCCLOAPLMG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCCCLOAPLMG_PBHNDPLMOKE_OFFSET))(this);
	}
};
