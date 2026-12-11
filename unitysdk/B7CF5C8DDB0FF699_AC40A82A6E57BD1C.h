#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B7CF5C8DDB0FF699;
namespace miHoYo::HYG::Priority { class PriorityInfoBase; }

#define B7CF5C8DDB0FF699_AC40A82A6E57BD1C_FACB7BE9FC26D7A9_OFFSET UNITYSDK_OFFSET(0xA815B70)
#define B7CF5C8DDB0FF699_AC40A82A6E57BD1C__CTOR_OFFSET UNITYSDK_OFFSET(0xA815310)

inline static constexpr unsigned int B7CF5C8DDB0FF699_AC40A82A6E57BD1C_TypeDefinitionIndex = 3092;

class B7CF5C8DDB0FF699_AC40A82A6E57BD1C : public ::System::Object
{
public:
	::miHoYo::HYG::Priority::PriorityInfoBase* B027CCA6A2C46218; // 0x10
	::miHoYo::HYG::Priority::PriorityInfoBase* F673D532B5D7DFC6; // 0x18
	::B7CF5C8DDB0FF699* BC616BB28EA26010; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B7CF5C8DDB0FF699_AC40A82A6E57BD1C__CTOR_OFFSET))(this);
	}

	::System::Int32 FACB7BE9FC26D7A9(::System::UInt64 BF834F5665C88EA2, ::System::UInt64 E127E220E7FA5ED0)
	{
		return ((::System::Int32(*)(::PVOID, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + B7CF5C8DDB0FF699_AC40A82A6E57BD1C_FACB7BE9FC26D7A9_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
	}
};
