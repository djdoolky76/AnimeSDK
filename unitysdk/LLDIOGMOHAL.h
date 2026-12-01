#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataHandle.h"
#include "unitysdk/System/ValueType.h"

#define LLDIOGMOHAL_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x7387F0)

inline static constexpr unsigned int LLDIOGMOHAL_TypeDefinitionIndex = 39535;

struct alignas(4) LLDIOGMOHAL
{
	::MoleMole::HollowChessboard::RenderDataHandle PLJEMBEMGOP; // 0x10

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LLDIOGMOHAL_NBKJJDCPCPM_OFFSET))(this);
	}
};
