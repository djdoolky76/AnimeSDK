#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class EventArgs; }

#define BGODEEEMAGG_DOFCFENDKCO_OFFSET UNITYSDK_OFFSET(0x17FC82A0)
#define BGODEEEMAGG__CTOR_OFFSET UNITYSDK_OFFSET(0x38E580)

inline static constexpr unsigned int BGODEEEMAGG_TypeDefinitionIndex = 96401;

struct alignas(8) BGODEEEMAGG
{
	::MoleMole::Battle::Entity* PANNNGHKKBD; // 0x10
	::MoleMole::Battle::Entity* MBLDKPCLMIL; // 0x18

	::System::Void _ctor(::MoleMole::Battle::Entity* BLCJIDCNOJE, ::MoleMole::Battle::Entity* ILJBCDKPDAA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + BGODEEEMAGG__CTOR_OFFSET))(this, BLCJIDCNOJE, ILJBCDKPDAA);
	}

	/*
	static ::BGODEEEMAGG DOFCFENDKCO(::System::EventArgs* JKPKOLGAMFD)
	{
		return ((::BGODEEEMAGG(*)(::System::EventArgs*))((::PBYTE)hIl2Cpp + BGODEEEMAGG_DOFCFENDKCO_OFFSET))(JKPKOLGAMFD);
	}
	*/
};
