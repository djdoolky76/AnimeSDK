#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F3CD669097B68A9A.h"

#define B4A710457855E7FD_A83DDAF165D39DA7_OFFSET UNITYSDK_OFFSET(0xCF3B4C0)
#define B4A710457855E7FD_E2C2A2182F41790C_OFFSET UNITYSDK_OFFSET(0xCF3B4A0)
#define B4A710457855E7FD__CTOR_OFFSET UNITYSDK_OFFSET(0xCF3B4B0)

inline static constexpr unsigned int B4A710457855E7FD_TypeDefinitionIndex = 16876;

class B4A710457855E7FD : public ::F3CD669097B68A9A
{
public:
	::System::Int32 A0045F647370C560; // 0x10
	::System::Int32 EF7C2835A18CB2FE; // 0x14
	::System::Int32 A772B446D3E68EC5; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4A710457855E7FD__CTOR_OFFSET))(this);
	}

	::System::Boolean E2C2A2182F41790C(::System::UInt64 BB578268137759BE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + B4A710457855E7FD_E2C2A2182F41790C_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean A83DDAF165D39DA7(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + B4A710457855E7FD_A83DDAF165D39DA7_OFFSET))(this, BF1A4EF8BC5748BB);
	}
};
