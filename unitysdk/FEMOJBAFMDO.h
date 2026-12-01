#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"
#include "unitysdk/System/ValueType.h"

class JIFLHGAPBFA;

#define FEMOJBAFMDO__CTOR_OFFSET UNITYSDK_OFFSET(0x38CD70)

inline static constexpr unsigned int FEMOJBAFMDO_TypeDefinitionIndex = 56625;

struct alignas(8) FEMOJBAFMDO
{
	::MoleMole::HollowChessboard::RenderDataHandle GLOKBHBFPLB; // 0x10
	::JIFLHGAPBFA* PHHDCIKMJBO; // 0x20

	::System::Void _ctor(::MoleMole::HollowChessboard::RenderDataHandle GLOKBHBFPLB, ::JIFLHGAPBFA* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::RenderDataHandle, ::JIFLHGAPBFA*))((::PBYTE)hIl2Cpp + FEMOJBAFMDO__CTOR_OFFSET))(this, GLOKBHBFPLB, PHHDCIKMJBO);
	}
};
