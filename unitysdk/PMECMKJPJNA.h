#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AHCOFFPMPGN.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Battle { class Entity; }

#define PMECMKJPJNA__CTOR_OFFSET UNITYSDK_OFFSET(0x6F16C0)

inline static constexpr unsigned int PMECMKJPJNA_TypeDefinitionIndex = 47004;

struct alignas(8) PMECMKJPJNA
{
	::MoleMole::Battle::Entity* AAOCPBIGLIL; // 0x10
	::AHCOFFPMPGN KAFDDAGOALJ; // 0x18
	::System::Byte _padding0[0x4];
	::MoleMole::Battle::Entity* IJGDDJIBCOP; // 0x20

	::System::Void _ctor(::MoleMole::Battle::Entity* GKLLGGAELNG, ::AHCOFFPMPGN GCCAJHJKKJI, ::MoleMole::Battle::Entity* DFEHGMKMIMB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::AHCOFFPMPGN, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PMECMKJPJNA__CTOR_OFFSET))(this, GKLLGGAELNG, GCCAJHJKKJI, DFEHGMKMIMB);
	}
};
