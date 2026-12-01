#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define CGONGPIMHDK_BHLILIKLGGA_DMFOMJMHOMO_OFFSET UNITYSDK_OFFSET(0x184A3A40)
#define CGONGPIMHDK_BHLILIKLGGA_HMJLFLCEMDN_OFFSET UNITYSDK_OFFSET(0x184A39F0)

inline static constexpr unsigned int CGONGPIMHDK_BHLILIKLGGA_TypeDefinitionIndex = 78074;

struct alignas(4) CGONGPIMHDK_BHLILIKLGGA
{
	::System::Int32 FNAFPLLBPPB; // 0x10
	::System::Single DHBCEFOMCDL; // 0x10

	static ::System::Int32 HMJLFLCEMDN(::System::Single DHBCEFOMCDL)
	{
		return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + CGONGPIMHDK_BHLILIKLGGA_HMJLFLCEMDN_OFFSET))(DHBCEFOMCDL);
	}

	static ::System::Single DMFOMJMHOMO(::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Single(*)(::System::Int32))((::PBYTE)hIl2Cpp + CGONGPIMHDK_BHLILIKLGGA_DMFOMJMHOMO_OFFSET))(FNAFPLLBPPB);
	}
};
