#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F3CD669097B68A9A.h"

#define E7E658E82C2E8AEC_A83DDAF165D39DA7_OFFSET UNITYSDK_OFFSET(0xCA5F400)
#define E7E658E82C2E8AEC_E2C2A2182F41790C_OFFSET UNITYSDK_OFFSET(0xCA5F3F0)
#define E7E658E82C2E8AEC__CTOR_OFFSET UNITYSDK_OFFSET(0xCA5F3E0)

inline static constexpr unsigned int E7E658E82C2E8AEC_TypeDefinitionIndex = 1509;

class E7E658E82C2E8AEC : public ::F3CD669097B68A9A
{
public:
	::System::Boolean E4DAE6E0D7134EC1; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E7E658E82C2E8AEC__CTOR_OFFSET))(this);
	}

	::System::Boolean E2C2A2182F41790C(::System::UInt64 BB578268137759BE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E7E658E82C2E8AEC_E2C2A2182F41790C_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean A83DDAF165D39DA7(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + E7E658E82C2E8AEC_A83DDAF165D39DA7_OFFSET))(this, BF1A4EF8BC5748BB);
	}
};
