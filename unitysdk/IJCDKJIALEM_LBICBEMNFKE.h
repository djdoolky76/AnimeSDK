#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define IJCDKJIALEM_LBICBEMNFKE_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x1560FB70)
#define IJCDKJIALEM_LBICBEMNFKE_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x1560FAA0)
#define IJCDKJIALEM_LBICBEMNFKE__CTOR_OFFSET UNITYSDK_OFFSET(0x1560FD20)

inline static constexpr unsigned int IJCDKJIALEM_LBICBEMNFKE_TypeDefinitionIndex = 69829;

class IJCDKJIALEM_LBICBEMNFKE : public ::IINNDLHGEAO
{
public:
	::UnityEngine::GameObject* CBOLKKGOCLG; // 0x28
	::UnityEngine::UI::Extension::UILocalizationText* PFEDNGAACJE; // 0x30
	::UnityEngine::GameObject* NOICOAHKEID; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJCDKJIALEM_LBICBEMNFKE__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + IJCDKJIALEM_LBICBEMNFKE_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IJCDKJIALEM_LBICBEMNFKE_PBHNDPLMOKE_OFFSET))(this);
	}
};
