#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F3CD669097B68A9A.h"

#define EC1CB35797AF5929_A83DDAF165D39DA7_OFFSET UNITYSDK_OFFSET(0xCEAA820)
#define EC1CB35797AF5929_E2C2A2182F41790C_OFFSET UNITYSDK_OFFSET(0xCEAA8C0)
#define EC1CB35797AF5929__CTOR_OFFSET UNITYSDK_OFFSET(0xCEAA810)

inline static constexpr unsigned int EC1CB35797AF5929_TypeDefinitionIndex = 16601;

class EC1CB35797AF5929 : public ::F3CD669097B68A9A
{
public:
	::System::Int32 BE5CF0C79E86B7E6; // 0x10
	::System::Int32 B04B9FAB8C0083C9; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC1CB35797AF5929__CTOR_OFFSET))(this);
	}

	::System::Boolean A83DDAF165D39DA7(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + EC1CB35797AF5929_A83DDAF165D39DA7_OFFSET))(this, BF1A4EF8BC5748BB);
	}

	::System::Boolean E2C2A2182F41790C(::System::UInt64 BB578268137759BE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + EC1CB35797AF5929_E2C2A2182F41790C_OFFSET))(this, BB578268137759BE);
	}
};
