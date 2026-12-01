#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class Transform; }

#define KCMJIOPFKIC_ADAHFAADHBJ_OFFSET UNITYSDK_OFFSET(0xFF23B00)
#define KCMJIOPFKIC_BCIDKIMNBNO_OFFSET UNITYSDK_OFFSET(0xFF23030)
#define KCMJIOPFKIC_CAPPOFPLPPF_OFFSET UNITYSDK_OFFSET(0xFF231E0)
#define KCMJIOPFKIC_CCEPDCAILHP_OFFSET UNITYSDK_OFFSET(0xFF23A80)
#define KCMJIOPFKIC_JKAPHBJNFHJ_OFFSET UNITYSDK_OFFSET(0xFF238F0)
#define KCMJIOPFKIC_PCNALHDEAJP_OFFSET UNITYSDK_OFFSET(0xFF236E0)
#define KCMJIOPFKIC__CTOR_OFFSET UNITYSDK_OFFSET(0xFF23020)

inline static constexpr unsigned int KCMJIOPFKIC_TypeDefinitionIndex = 79827;

class KCMJIOPFKIC : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10
	::MoleMole::EntityHandle PBLDLDPEPLA; // 0x18
	::System::String* FKBFHPKBCKL; // 0x28
	::UnityEngine::Transform* FKICLKCOBMC; // 0x30
	::System::Boolean BBBBADHKIJJ; // 0x38
	::System::Boolean PANPNNLKNIF; // 0x39

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMJIOPFKIC__CTOR_OFFSET))(this);
	}

	::System::Void BCIDKIMNBNO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMJIOPFKIC_BCIDKIMNBNO_OFFSET))(this);
	}

	::System::Void CAPPOFPLPPF(::System::String* CMEMDMBHMNH, ::System::Action_1<::MoleMole::Battle::Entity*>* DDBFBECAGMK)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Action_1<::MoleMole::Battle::Entity*>*))((::PBYTE)hIl2Cpp + KCMJIOPFKIC_CAPPOFPLPPF_OFFSET))(this, CMEMDMBHMNH, DDBFBECAGMK);
	}

	::System::Void JKAPHBJNFHJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMJIOPFKIC_JKAPHBJNFHJ_OFFSET))(this);
	}

	::System::Void CCEPDCAILHP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + KCMJIOPFKIC_CCEPDCAILHP_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void PCNALHDEAJP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMJIOPFKIC_PCNALHDEAJP_OFFSET))(this);
	}

	::System::Void ADAHFAADHBJ(::System::String* FKBFHPKBCKL)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KCMJIOPFKIC_ADAHFAADHBJ_OFFSET))(this, FKBFHPKBCKL);
	}
};
