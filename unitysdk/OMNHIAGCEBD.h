#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define OMNHIAGCEBD__CTOR_OFFSET UNITYSDK_OFFSET(0x42C020)

inline static constexpr unsigned int OMNHIAGCEBD_TypeDefinitionIndex = 74585;

struct alignas(4) OMNHIAGCEBD
{
	::System::Single BCMEHODPCKN; // 0x10
	::System::Single IHAACAGPFPB; // 0x14

	::System::Void _ctor(::System::Single NBEGCDAHBFN, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + OMNHIAGCEBD__CTOR_OFFSET))(this, NBEGCDAHBFN, JIFKLPMPILA);
	}
};
