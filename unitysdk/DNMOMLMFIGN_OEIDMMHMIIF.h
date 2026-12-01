#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define DNMOMLMFIGN_OEIDMMHMIIF_NDPPLFAHPJA_OFFSET UNITYSDK_OFFSET(0x7A5B20)

inline static constexpr unsigned int DNMOMLMFIGN_OEIDMMHMIIF_TypeDefinitionIndex = 47426;

struct alignas(8) DNMOMLMFIGN_OEIDMMHMIIF
{
	::System::UInt32 OBBBDNGBEKJ; // 0x10
	::System::Byte _padding0[0x4];
	::System::Collections::Generic::List_1<::System::Int32>* NCHPDNCONAG; // 0x18

	::System::Collections::Generic::List_1<::System::Int32>* NDPPLFAHPJA()
	{
		return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNMOMLMFIGN_OEIDMMHMIIF_NDPPLFAHPJA_OFFSET))(this);
	}
};
