#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IINNDLHGEAO.h"

class LMFCMMCLHCM;
namespace MoleMole { class UIControlCollection; }
namespace UnityEngine { class GameObject; }

#define OGCMGHKAIMN_CIPKONEPNMG_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x19571B40)
#define OGCMGHKAIMN_CIPKONEPNMG_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x19571B50)
#define OGCMGHKAIMN_CIPKONEPNMG_PBHNDPLMOKE_OFFSET UNITYSDK_OFFSET(0x195719E0)
#define OGCMGHKAIMN_CIPKONEPNMG_PJOICDKBJKE_OFFSET UNITYSDK_OFFSET(0x19571940)
#define OGCMGHKAIMN_CIPKONEPNMG__CTOR_OFFSET UNITYSDK_OFFSET(0x19571AB0)

inline static constexpr unsigned int OGCMGHKAIMN_CIPKONEPNMG_TypeDefinitionIndex = 77956;

class OGCMGHKAIMN_CIPKONEPNMG : public ::IINNDLHGEAO
{
public:
	// static const ::System::String* FOCOEFHMDHA; // 0x0
	::UnityEngine::GameObject* _OFGPJEKADJN_k__BackingField; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCMGHKAIMN_CIPKONEPNMG__CTOR_OFFSET))(this);
	}

	::System::Void PJOICDKBJKE(::LMFCMMCLHCM* CFMIJDHCKFN, ::MoleMole::UIControlCollection* MEGAAJPIGIE)
	{
		return ((::System::Void(*)(::PVOID, ::LMFCMMCLHCM*, ::MoleMole::UIControlCollection*))((::PBYTE)hIl2Cpp + OGCMGHKAIMN_CIPKONEPNMG_PJOICDKBJKE_OFFSET))(this, CFMIJDHCKFN, MEGAAJPIGIE);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + OGCMGHKAIMN_CIPKONEPNMG_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PBHNDPLMOKE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCMGHKAIMN_CIPKONEPNMG_PBHNDPLMOKE_OFFSET))(this);
	}

	::UnityEngine::GameObject* IKEEEOJDOLH()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + OGCMGHKAIMN_CIPKONEPNMG_IKEEEOJDOLH_OFFSET))(this);
	}
};
