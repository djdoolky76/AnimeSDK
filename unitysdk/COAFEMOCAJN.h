#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define COAFEMOCAJN_EXECUTE_OFFSET UNITYSDK_OFFSET(0x741710)

inline static constexpr unsigned int COAFEMOCAJN_TypeDefinitionIndex = 96187;

struct alignas(4) COAFEMOCAJN
{
	::System::Boolean JMJMLFPOFAC; // 0x10

	::System::Void Execute(::System::Int32 BBBHJAHPFAP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + COAFEMOCAJN_EXECUTE_OFFSET))(this, BBBHJAHPFAP);
	}
};
