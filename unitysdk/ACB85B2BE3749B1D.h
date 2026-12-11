#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F3CD669097B68A9A.h"

#define ACB85B2BE3749B1D_A83DDAF165D39DA7_OFFSET UNITYSDK_OFFSET(0x9E1D400)
#define ACB85B2BE3749B1D_E2C2A2182F41790C_OFFSET UNITYSDK_OFFSET(0x9E1D4A0)
#define ACB85B2BE3749B1D__CTOR_OFFSET UNITYSDK_OFFSET(0x9E1D3F0)

inline static constexpr unsigned int ACB85B2BE3749B1D_TypeDefinitionIndex = 23060;

class ACB85B2BE3749B1D : public ::F3CD669097B68A9A
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACB85B2BE3749B1D__CTOR_OFFSET))(this);
	}

	::System::Boolean A83DDAF165D39DA7(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + ACB85B2BE3749B1D_A83DDAF165D39DA7_OFFSET))(this, BF1A4EF8BC5748BB);
	}

	::System::Boolean E2C2A2182F41790C(::System::UInt64 BB578268137759BE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + ACB85B2BE3749B1D_E2C2A2182F41790C_OFFSET))(this, BB578268137759BE);
	}
};
