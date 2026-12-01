#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Action; }

#define NIDEGHGGKIF_NFJABBCONOA_MLJONBMPIOD_OFFSET UNITYSDK_OFFSET(0x7F74E0)

inline static constexpr unsigned int NIDEGHGGKIF_NFJABBCONOA_TypeDefinitionIndex = 59435;

struct alignas(8) NIDEGHGGKIF_NFJABBCONOA
{
	::System::Action* GDNNCNNHOIB; // 0x10
	::System::Action* DLJMODDIHLD; // 0x18

	::System::Void MLJONBMPIOD(::System::Boolean IELOGFDHGBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NIDEGHGGKIF_NFJABBCONOA_MLJONBMPIOD_OFFSET))(this, IELOGFDHGBM);
	}
};
