#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define NHPMLHCLGHI_CNGHPDEDFPJ_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7CE8B0)

inline static constexpr unsigned int NHPMLHCLGHI_CNGHPDEDFPJ_TypeDefinitionIndex = 62818;

struct alignas(8) NHPMLHCLGHI_CNGHPDEDFPJ
{
	::System::Boolean CMEOHMIDCLP; // 0x10
	::System::Byte _padding0[0x7];
	::System::Object* JBLLMHEIMNO; // 0x18
	::System::Byte _padding1[0x10];
	::System::Object* IMPIEEJEJGE; // 0x30

	::System::Void Execute()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHPMLHCLGHI_CNGHPDEDFPJ_EXECUTE_OFFSET))(this);
	}
};
