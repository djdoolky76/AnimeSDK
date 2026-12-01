#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GNBAOPCNMDP.h"
#include "unitysdk/System/ValueType.h"

#define IDMAJFNACFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x3BFDC0)

inline static constexpr unsigned int IDMAJFNACFJ_TypeDefinitionIndex = 51427;

struct alignas(4) IDMAJFNACFJ
{
	::GNBAOPCNMDP LKECFBEDNGL; // 0x10
	::System::Int32 LJGLALMCABP; // 0x14
	::System::Int32 MPDHKFNFPLD; // 0x18

	::System::Void _ctor(::GNBAOPCNMDP LKECFBEDNGL, ::System::Int32 LJGLALMCABP, ::System::Int32 MPDHKFNFPLD)
	{
		return ((::System::Void(*)(::PVOID, ::GNBAOPCNMDP, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IDMAJFNACFJ__CTOR_OFFSET))(this, LKECFBEDNGL, LJGLALMCABP, MPDHKFNFPLD);
	}
};
