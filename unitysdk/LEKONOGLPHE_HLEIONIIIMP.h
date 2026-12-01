#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define LEKONOGLPHE_HLEIONIIIMP_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7E2240)

inline static constexpr unsigned int LEKONOGLPHE_HLEIONIIIMP_TypeDefinitionIndex = 62314;

struct alignas(4) LEKONOGLPHE_HLEIONIIIMP
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LEKONOGLPHE_HLEIONIIIMP_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
