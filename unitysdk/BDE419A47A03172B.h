#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/F3CD669097B68A9A.h"

#define BDE419A47A03172B_A83DDAF165D39DA7_OFFSET UNITYSDK_OFFSET(0xAEF4F90)
#define BDE419A47A03172B_E2C2A2182F41790C_OFFSET UNITYSDK_OFFSET(0xAEF4F80)
#define BDE419A47A03172B__CTOR_OFFSET UNITYSDK_OFFSET(0xAEF4F70)

inline static constexpr unsigned int BDE419A47A03172B_TypeDefinitionIndex = 656;

class BDE419A47A03172B : public ::F3CD669097B68A9A
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDE419A47A03172B__CTOR_OFFSET))(this);
	}

	::System::Boolean E2C2A2182F41790C(::System::UInt64 BB578268137759BE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BDE419A47A03172B_E2C2A2182F41790C_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean A83DDAF165D39DA7(::System::UInt64 BF1A4EF8BC5748BB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BDE419A47A03172B_A83DDAF165D39DA7_OFFSET))(this, BF1A4EF8BC5748BB);
	}
};
