#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

class BBPNABCEHLA;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Transform; }

#define PKHDMFMHOFG_AGGKECNNFMI_OFFSET UNITYSDK_OFFSET(0x1CF2B680)
#define PKHDMFMHOFG_BCIDKIMNBNO_OFFSET UNITYSDK_OFFSET(0x1CF2B4A0)
#define PKHDMFMHOFG_CAPPOFPLPPF_OFFSET UNITYSDK_OFFSET(0x1CF2B720)
#define PKHDMFMHOFG_JKAPHBJNFHJ_OFFSET UNITYSDK_OFFSET(0x1CF2BC90)
#define PKHDMFMHOFG_KKGJABIDGEE_OFFSET UNITYSDK_OFFSET(0x1CF2B380)
#define PKHDMFMHOFG_LHBNNJILKHG_OFFSET UNITYSDK_OFFSET(0x1CF2B160)
#define PKHDMFMHOFG_MHACOIHPGIE_OFFSET UNITYSDK_OFFSET(0x1CF2BC30)
#define PKHDMFMHOFG__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF2B150)

inline static constexpr unsigned int PKHDMFMHOFG_TypeDefinitionIndex = 52539;

class PKHDMFMHOFG : public ::System::Object
{
public:
	::System::String* FKBFHPKBCKL; // 0x10
	::MoleMole::EntityHandle PBLDLDPEPLA; // 0x18
	::BBPNABCEHLA* NBOBAKJMMAB; // 0x28
	::MoleMole::Battle::Entity* BIACNDJBPCP; // 0x30
	::UnityEngine::Transform* FKICLKCOBMC; // 0x38
	::System::Boolean BBBBADHKIJJ; // 0x40
	::System::Boolean PANPNNLKNIF; // 0x41

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHDMFMHOFG__CTOR_OFFSET))(this);
	}

	::System::Void LHBNNJILKHG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHDMFMHOFG_LHBNNJILKHG_OFFSET))(this);
	}

	::System::Void KKGJABIDGEE(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PKHDMFMHOFG_KKGJABIDGEE_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void BCIDKIMNBNO(::MoleMole::Battle::Entity* LNKHFHANPIA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PKHDMFMHOFG_BCIDKIMNBNO_OFFSET))(this, LNKHFHANPIA);
	}

	::System::Void AGGKECNNFMI(::System::String* FKBFHPKBCKL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PKHDMFMHOFG_AGGKECNNFMI_OFFSET))(this, FKBFHPKBCKL);
	}

	::System::Void MHACOIHPGIE(::System::String* DCHBFOCKFNP)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PKHDMFMHOFG_MHACOIHPGIE_OFFSET))(this, DCHBFOCKFNP);
	}

	::System::Void JKAPHBJNFHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKHDMFMHOFG_JKAPHBJNFHJ_OFFSET))(this);
	}

	::System::Void CAPPOFPLPPF(::System::String* CMEMDMBHMNH, ::System::Action_1<::MoleMole::Battle::Entity*>* DDBFBECAGMK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + PKHDMFMHOFG_CAPPOFPLPPF_OFFSET))(this, CMEMDMBHMNH, DDBFBECAGMK);
	}
};
