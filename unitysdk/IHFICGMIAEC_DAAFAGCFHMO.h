#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NLPOADEIJCO.h"
#include "unitysdk/System/ValueType.h"

#define IHFICGMIAEC_DAAFAGCFHMO_EXECUTE_OFFSET UNITYSDK_OFFSET(0x7B3A70)

inline static constexpr unsigned int IHFICGMIAEC_DAAFAGCFHMO_TypeDefinitionIndex = 65521;

struct alignas(4) IHFICGMIAEC_DAAFAGCFHMO
{
	::System::IntPtr EEBGKEBJIOD; // 0x10
	::NLPOADEIJCO LOFNNOKJENI; // 0x18

	::System::Void Execute(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IHFICGMIAEC_DAAFAGCFHMO_EXECUTE_OFFSET))(this, BIOCAHKFBAA);
	}
};
