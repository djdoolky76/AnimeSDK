#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define IJCDKJIALEM_EGCEFFLLLHD_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1483C0F0)
#define IJCDKJIALEM_EGCEFFLLLHD_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1483C020)
#define IJCDKJIALEM_EGCEFFLLLHD__CTOR_OFFSET UNITYSDK_OFFSET(0x1483C2A0)

inline static constexpr unsigned int IJCDKJIALEM_EGCEFFLLLHD_TypeDefinitionIndex = 69831;

class IJCDKJIALEM_EGCEFFLLLHD : public ::IINNDLHGEAO
{
public:
	::UnityEngine::GameObject* ECDHGJIJJIO; // 0x28
	::UnityEngine::GameObject* HLGLIBPPJCM; // 0x30
	::UnityEngine::GameObject* CEDDIFNALDI; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJCDKJIALEM_EGCEFFLLLHD__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJCDKJIALEM_EGCEFFLLLHD_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJCDKJIALEM_EGCEFFLLLHD_PBHNDPLMOKE_OFFSET))(this);
	}
};
