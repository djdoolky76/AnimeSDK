#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define ANCOLLBKONL_INENAPJFFLF_PEBCOJNGAFB_OFFSET UNITYSDK_OFFSET(0x85EDD0)

inline static constexpr unsigned int ANCOLLBKONL_INENAPJFFLF_TypeDefinitionIndex = 86221;

struct alignas(4) ANCOLLBKONL_INENAPJFFLF
{
	// static const ::System::Int32 GLGKEHMBOMP = -0x1; // 0x0
	// static const ::System::Int32 LACCMBPPNJC = -0x2; // 0x0
	::System::Int32 EJJIHOMJPGC; // 0x10
	::System::Int32 DOJLIBLLMPP; // 0x14

	::System::Boolean PEBCOJNGAFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ANCOLLBKONL_INENAPJFFLF_PEBCOJNGAFB_OFFSET))(this);
	}
};
