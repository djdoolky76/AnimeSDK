#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F3CD669097B68A9A.h"

namespace System { class String; }

#define BC5743E66E398AB1_A83DDAF165D39DA7_OFFSET UNITYSDK_OFFSET(0xC5AE520)
#define BC5743E66E398AB1_E2C2A2182F41790C_OFFSET UNITYSDK_OFFSET(0xC5AE5D0)
#define BC5743E66E398AB1__CTOR_OFFSET UNITYSDK_OFFSET(0xC5AE5C0)

inline static constexpr unsigned int BC5743E66E398AB1_TypeDefinitionIndex = 13316;

class BC5743E66E398AB1 : public ::F3CD669097B68A9A
{
public:
	::System::String* B68FE63E3C4511BA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC5743E66E398AB1__CTOR_OFFSET))(this);
	}

	::System::Boolean A83DDAF165D39DA7(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BC5743E66E398AB1_A83DDAF165D39DA7_OFFSET))(this, BF1A4EF8BC5748BB);
	}

	::System::Boolean E2C2A2182F41790C(::System::UInt64 BB578268137759BE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BC5743E66E398AB1_E2C2A2182F41790C_OFFSET))(this, BB578268137759BE);
	}
};
