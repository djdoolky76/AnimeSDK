#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class KFCDONADAMH;

#define FKJOCMPCIOK_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x1672E310)
#define FKJOCMPCIOK__CTOR_OFFSET UNITYSDK_OFFSET(0x38A6C0)

inline static constexpr unsigned int FKJOCMPCIOK_TypeDefinitionIndex = 56211;

struct alignas(8) FKJOCMPCIOK
{
	::KFCDONADAMH* HIFGANIJMMK; // 0x10

	::System::Void _ctor(::KFCDONADAMH* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::KFCDONADAMH*))((::PBYTE)hIl2Cpp + FKJOCMPCIOK__CTOR_OFFSET))(this, JFOCNGJBBPF);
	}

	/*
	static ::FKJOCMPCIOK FCMCFAJKCED(::KFCDONADAMH* JFOCNGJBBPF)
	{
		return ((::FKJOCMPCIOK(*)(::KFCDONADAMH*))((::PBYTE)hIl2Cpp + FKJOCMPCIOK_FCMCFAJKCED_OFFSET))(JFOCNGJBBPF);
	}
	*/
};
