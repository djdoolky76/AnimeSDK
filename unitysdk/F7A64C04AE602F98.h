#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define F7A64C04AE602F98_B6A6BF6DF35B2307_OFFSET UNITYSDK_OFFSET(0xB326500)
#define F7A64C04AE602F98_EE68D993E8DE803A_OFFSET UNITYSDK_OFFSET(0xB3264C0)
#define F7A64C04AE602F98_F276C417ACD4DC1A_OFFSET UNITYSDK_OFFSET(0xB3264F0)
#define F7A64C04AE602F98_F7AC93BD2B5CC6A2_OFFSET UNITYSDK_OFFSET(0xB3264E0)
#define F7A64C04AE602F98__CTOR_OFFSET UNITYSDK_OFFSET(0xB3264D0)

inline static constexpr unsigned int F7A64C04AE602F98_TypeDefinitionIndex = 7166;

struct alignas(8) F7A64C04AE602F98
{
	::Il2CppArray<::System::UInt64>* F59D89DD45501912; // 0x10
	::Il2CppArray<::System::UInt64>* AB2D438A6481E4A9; // 0x18

	::System::Void _ctor(::Il2CppArray<::System::UInt64>* A0DF7D793E5A2402, ::Il2CppArray<::System::UInt64>* A06729B45D93E2FB)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::UInt64>*, ::Il2CppArray<::System::UInt64>*))((::PBYTE)hIl2Cpp + F7A64C04AE602F98__CTOR_OFFSET))(this, A0DF7D793E5A2402, A06729B45D93E2FB);
	}

	::System::Int32 EE68D993E8DE803A()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F7A64C04AE602F98_EE68D993E8DE803A_OFFSET))(this);
	}

	::System::Int32 F7AC93BD2B5CC6A2()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F7A64C04AE602F98_F7AC93BD2B5CC6A2_OFFSET))(this);
	}

	::Il2CppArray<::System::UInt64>* F276C417ACD4DC1A()
	{
		return ((::Il2CppArray<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F7A64C04AE602F98_F276C417ACD4DC1A_OFFSET))(this);
	}

	::Il2CppArray<::System::UInt64>* B6A6BF6DF35B2307()
	{
		return ((::Il2CppArray<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + F7A64C04AE602F98_B6A6BF6DF35B2307_OFFSET))(this);
	}
};
