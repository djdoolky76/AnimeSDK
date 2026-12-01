#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIFJKLIBNFO.h"
#include "unitysdk/System/ValueType.h"

#define DFGIEMBDJJF__CTOR_OFFSET UNITYSDK_OFFSET(0x625660)

inline static constexpr unsigned int DFGIEMBDJJF_TypeDefinitionIndex = 61864;

struct alignas(4) DFGIEMBDJJF
{
	::AIFJKLIBNFO OMOMFNCINEI; // 0x10

	::System::Void _ctor(::AIFJKLIBNFO& JGDPODIPEEK)
	{
		return ((::System::Void(*)(::PVOID, ::AIFJKLIBNFO&))((::PBYTE)hIl2Cpp + DFGIEMBDJJF__CTOR_OFFSET))(this, JGDPODIPEEK);
	}
};
