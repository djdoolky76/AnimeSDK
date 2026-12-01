#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GIMLDCDPFEL.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define HKOBAKGAKAL_DLAFIIEFAOE_OFFSET UNITYSDK_OFFSET(0x6D0020)
#define HKOBAKGAKAL_MDKFKFOMHGA_OFFSET UNITYSDK_OFFSET(0x6D0010)

inline static constexpr unsigned int HKOBAKGAKAL_TypeDefinitionIndex = 82990;

struct alignas(8) HKOBAKGAKAL
{
	::System::Boolean ENNNPFLFEAP; // 0x10
	::System::Byte _padding0[0x7];
	::System::Collections::Generic::List_1<::GIMLDCDPFEL>* NAPPMKKNJOM; // 0x18
	::System::Int32 BIOCAHKFBAA; // 0x20

	::System::Int64 MDKFKFOMHGA()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOBAKGAKAL_MDKFKFOMHGA_OFFSET))(this);
	}

	::System::Boolean DLAFIIEFAOE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HKOBAKGAKAL_DLAFIIEFAOE_OFFSET))(this);
	}
};
