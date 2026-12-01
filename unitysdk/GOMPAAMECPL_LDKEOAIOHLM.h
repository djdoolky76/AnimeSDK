#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class GOMPAAMECPL;

#define GOMPAAMECPL_LDKEOAIOHLM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7CE820)
#define GOMPAAMECPL_LDKEOAIOHLM__CTOR_OFFSET UNITYSDK_OFFSET(0x7CE810)

inline static constexpr unsigned int GOMPAAMECPL_LDKEOAIOHLM_TypeDefinitionIndex = 64132;

struct alignas(8) GOMPAAMECPL_LDKEOAIOHLM
{
	::GOMPAAMECPL* FJMKJNLDGLJ; // 0x10

	::System::Void _ctor(::GOMPAAMECPL* BEHGJNCDMBB)
	{
		return ((::System::Void(*)(::PVOID, ::GOMPAAMECPL*))((::PBYTE)hIl2Cpp + GOMPAAMECPL_LDKEOAIOHLM__CTOR_OFFSET))(this, BEHGJNCDMBB);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOMPAAMECPL_LDKEOAIOHLM_DISPOSE_OFFSET))(this);
	}
};
