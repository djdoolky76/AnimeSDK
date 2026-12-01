#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define NHAKELJDCLC_BMGABJFDKPH_AAONDGKFJHI_OFFSET UNITYSDK_OFFSET(0x76D680)
#define NHAKELJDCLC_BMGABJFDKPH_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x76D620)

inline static constexpr unsigned int NHAKELJDCLC_BMGABJFDKPH_TypeDefinitionIndex = 87670;

struct alignas(8) NHAKELJDCLC_BMGABJFDKPH
{
	::System::Int32 GKMOMGCGIDM; // 0x10
	::System::Int32 KBOFHCJAHAH; // 0x14
	::System::Int32 KIKPOALGGMB; // 0x18
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::Int32>* AIFICAOCBKI; // 0x20

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NHAKELJDCLC_BMGABJFDKPH_PFNHGPFCJCD_OFFSET))(this);
	}

	::System::Int32 AAONDGKFJHI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHAKELJDCLC_BMGABJFDKPH_AAONDGKFJHI_OFFSET))(this);
	}
};
