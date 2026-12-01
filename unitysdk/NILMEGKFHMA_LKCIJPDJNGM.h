#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NILMEGKFHMA_JEGILBAEFPE.h"
#include "unitysdk/System/ValueType.h"

class JHLIMENKNHM;
namespace MoleMole::HollowChessboard { class HollowEntity; }

#define NILMEGKFHMA_LKCIJPDJNGM_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x7C81C0)
#define NILMEGKFHMA_LKCIJPDJNGM__CTOR_OFFSET UNITYSDK_OFFSET(0x7C8160)

inline static constexpr unsigned int NILMEGKFHMA_LKCIJPDJNGM_TypeDefinitionIndex = 40228;

struct alignas(4) NILMEGKFHMA_LKCIJPDJNGM
{
	::NILMEGKFHMA_JEGILBAEFPE OGNHBBKBOOH; // 0x10

	::System::Void _ctor(::JHLIMENKNHM* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::JHLIMENKNHM*))((::PBYTE)hIl2Cpp + NILMEGKFHMA_LKCIJPDJNGM__CTOR_OFFSET))(this, BPCOEFHKJDL);
	}

	::MoleMole::HollowChessboard::HollowEntity* AOMOFJPKLFK()
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + NILMEGKFHMA_LKCIJPDJNGM_AOMOFJPKLFK_OFFSET))(this);
	}
};
