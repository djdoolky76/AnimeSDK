#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Battle { class Entity; }

#define JGJHIIKJLIK_MAKEENNMBEP_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1A098880)
#define JGJHIIKJLIK_MAKEENNMBEP_GOBIDHPHCEP_OFFSET UNITYSDK_OFFSET(0x87A660)
#define JGJHIIKJLIK_MAKEENNMBEP_ILENMDENOMI_OFFSET UNITYSDK_OFFSET(0x1A09A0A0)
#define JGJHIIKJLIK_MAKEENNMBEP__CTOR_OFFSET UNITYSDK_OFFSET(0x38A570)

inline static constexpr unsigned int JGJHIIKJLIK_MAKEENNMBEP_TypeDefinitionIndex = 88974;

struct alignas(8) JGJHIIKJLIK_MAKEENNMBEP
{
	::MoleMole::Battle::Entity* OLMKFIMMCAG; // 0x10
	::System::Boolean ABBKJFNCBBI; // 0x18

	::System::Void _ctor(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean CJLKOEHGJNP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + JGJHIIKJLIK_MAKEENNMBEP__CTOR_OFFSET))(this, GKLLGGAELNG, CJLKOEHGJNP);
	}

	/*
	static ::JGJHIIKJLIK_MAKEENNMBEP FCMCFAJKCED(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::JGJHIIKJLIK_MAKEENNMBEP(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JGJHIIKJLIK_MAKEENNMBEP_FCMCFAJKCED_OFFSET))(GKLLGGAELNG);
	}
	*/

	::System::Void GOBIDHPHCEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JGJHIIKJLIK_MAKEENNMBEP_GOBIDHPHCEP_OFFSET))(this);
	}

	/*
	static ::JGJHIIKJLIK_MAKEENNMBEP ILENMDENOMI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::JGJHIIKJLIK_MAKEENNMBEP(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JGJHIIKJLIK_MAKEENNMBEP_ILENMDENOMI_OFFSET))(GKLLGGAELNG);
	}
	*/
};
