#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Guid.h"
#include "unitysdk/System/ValueType.h"

#define HJBPDODICDH__CTOR_OFFSET UNITYSDK_OFFSET(0x7EA150)

inline static constexpr unsigned int HJBPDODICDH_TypeDefinitionIndex = 40915;

struct alignas(4) HJBPDODICDH
{
	::System::Int64 NCLAKNBDACD; // 0x10
	::System::Int64 GKDPDKNODEA; // 0x18
	::System::Int64 KPCJBBBNDMK; // 0x20
	::System::Guid JFFAGLFHJHF; // 0x28

	::System::Void _ctor(::System::Int64 HMDKKEBGBHC, ::System::Int64 NECBCHGPGNO, ::System::Int64 PFPHBKPMKMA, ::System::Guid KGEPBABKDLE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::Int64, ::System::Int64, ::System::Guid))((::PBYTE)hIl2Cpp + HJBPDODICDH__CTOR_OFFSET))(this, HMDKKEBGBHC, NECBCHGPGNO, PFPHBKPMKMA, KGEPBABKDLE);
	}
};
