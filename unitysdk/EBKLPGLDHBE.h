#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Battle { class Entity; }

#define EBKLPGLDHBE_ADDCHJNDMHF_OFFSET UNITYSDK_OFFSET(0x7A5D20)
#define EBKLPGLDHBE__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int EBKLPGLDHBE_TypeDefinitionIndex = 79992;

struct alignas(8) EBKLPGLDHBE
{
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + EBKLPGLDHBE__CTOR_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void ADDCHJNDMHF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBKLPGLDHBE_ADDCHJNDMHF_OFFSET))(this);
	}
};
