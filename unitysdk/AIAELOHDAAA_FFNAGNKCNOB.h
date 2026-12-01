#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define AIAELOHDAAA_FFNAGNKCNOB_EXECUTE_OFFSET UNITYSDK_OFFSET(0x772200)

inline static constexpr unsigned int AIAELOHDAAA_FFNAGNKCNOB_TypeDefinitionIndex = 57380;

struct alignas(4) AIAELOHDAAA_FFNAGNKCNOB
{
	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AIAELOHDAAA_FFNAGNKCNOB_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
