#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define JBDJCAGGHBF_JIKEJBJMLKO_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7C2880)

inline static constexpr unsigned int JBDJCAGGHBF_JIKEJBJMLKO_TypeDefinitionIndex = 59375;

struct alignas(4) JBDJCAGGHBF_JIKEJBJMLKO
{
	::System::Int32 OEPKJEENNNP; // 0x10
	::System::Boolean EDEPFDGMDKH; // 0x14

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JBDJCAGGHBF_JIKEJBJMLKO_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
