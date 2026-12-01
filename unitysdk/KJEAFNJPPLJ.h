#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class OIDPEOMLAOB;

#define KJEAFNJPPLJ_DISPOSE_OFFSET UNITYSDK_OFFSET(0x846AE0)
#define KJEAFNJPPLJ__CTOR_OFFSET UNITYSDK_OFFSET(0x846AC0)

inline static constexpr unsigned int KJEAFNJPPLJ_TypeDefinitionIndex = 70965;

struct alignas(8) KJEAFNJPPLJ
{
	::OIDPEOMLAOB* AMGHGCKJANN; // 0x10
	::System::Boolean GJDPBLKILAB; // 0x18

	::System::Void _ctor(::OIDPEOMLAOB* MDGNKOIMIDJ)
	{
		return ((::System::Void(*)(::PVOID, ::OIDPEOMLAOB*))((::PBYTE)hIl2Cpp + KJEAFNJPPLJ__CTOR_OFFSET))(this, MDGNKOIMIDJ);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJEAFNJPPLJ_DISPOSE_OFFSET))(this);
	}
};
