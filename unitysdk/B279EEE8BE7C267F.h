#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define B279EEE8BE7C267F_EADD65AFC7587E2A_OFFSET UNITYSDK_OFFSET(0xD4F7FA0)

inline static constexpr unsigned int B279EEE8BE7C267F_TypeDefinitionIndex = 18905;

struct alignas(8) B279EEE8BE7C267F
{
	::System::Boolean ED89B54C96B6603A; // 0x10
	::System::Boolean B61992A77714D89D; // 0x11
	::System::Byte _padding0[0x6];
	::System::Collections::Generic::HashSet_1<::System::UInt64>* A730626082DEFBCF; // 0x18

	::System::Boolean EADD65AFC7587E2A(::System::UInt64 FACD45542242DFC4)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + B279EEE8BE7C267F_EADD65AFC7587E2A_OFFSET))(this, FACD45542242DFC4);
	}
};
