#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define NFBBEHFJNLN_AOOMBCFKJPM_ANCMBJCPPMH_OFFSET UNITYSDK_OFFSET(0x8193C0)

inline static constexpr unsigned int NFBBEHFJNLN_AOOMBCFKJPM_TypeDefinitionIndex = 73139;

struct alignas(4) NFBBEHFJNLN_AOOMBCFKJPM
{
	::System::Int32 HNCDNIGPLJJ; // 0x10
	::System::Int32 MPDGOPLLEEA; // 0x14
	::System::Int32 HNPFKNLJFIJ; // 0x18

	::System::Int32 ANCMBJCPPMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBBEHFJNLN_AOOMBCFKJPM_ANCMBJCPPMH_OFFSET))(this);
	}
};
