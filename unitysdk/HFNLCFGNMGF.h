#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MHBPLIIMEOP.h"

#define HFNLCFGNMGF__CTOR_OFFSET UNITYSDK_OFFSET(0x1ECB6810)

inline static constexpr unsigned int HFNLCFGNMGF_TypeDefinitionIndex = 97782;

class HFNLCFGNMGF : public ::MHBPLIIMEOP
{
public:
	::System::Single OBGNHPKGLKP; // 0x20
	::System::Byte _padding0[0x4];
	::System::Int64 PAOONDCFJDG; // 0x28
	::System::UInt64 ALLBLOBOLAO; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFNLCFGNMGF__CTOR_OFFSET))(this);
	}
};
