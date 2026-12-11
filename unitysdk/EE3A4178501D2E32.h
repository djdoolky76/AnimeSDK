#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F3CD669097B68A9A.h"

#define EE3A4178501D2E32_A83DDAF165D39DA7_OFFSET UNITYSDK_OFFSET(0xA4CD9B0)
#define EE3A4178501D2E32_E2C2A2182F41790C_OFFSET UNITYSDK_OFFSET(0xA4CDC80)
#define EE3A4178501D2E32__CTOR_OFFSET UNITYSDK_OFFSET(0xA4CDC90)

inline static constexpr unsigned int EE3A4178501D2E32_TypeDefinitionIndex = 25107;

class EE3A4178501D2E32 : public ::F3CD669097B68A9A
{
public:
	::System::Boolean E4DAE6E0D7134EC1; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EE3A4178501D2E32__CTOR_OFFSET))(this);
	}

	::System::Boolean A83DDAF165D39DA7(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + EE3A4178501D2E32_A83DDAF165D39DA7_OFFSET))(this, BF1A4EF8BC5748BB);
	}

	::System::Boolean E2C2A2182F41790C(::System::UInt64 BB578268137759BE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + EE3A4178501D2E32_E2C2A2182F41790C_OFFSET))(this, BB578268137759BE);
	}
};
