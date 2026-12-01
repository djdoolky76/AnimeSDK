#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPMMLPLOOAO.h"

#define DNCFHAGGAGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB1B8B0)

inline static constexpr unsigned int DNCFHAGGAGF_TypeDefinitionIndex = 98214;

class DNCFHAGGAGF : public ::MPMMLPLOOAO
{
public:
	::System::UInt64 CKKOLIEIALB; // 0x10
	::System::UInt64 LNPAFGOFLDA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNCFHAGGAGF__CTOR_OFFSET))(this);
	}
};
