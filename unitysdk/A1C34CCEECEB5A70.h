#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class E1227188F1A4A7B0;

#define A1C34CCEECEB5A70__CTOR_OFFSET UNITYSDK_OFFSET(0xD9A1480)

inline static constexpr unsigned int A1C34CCEECEB5A70_TypeDefinitionIndex = 61115;

class A1C34CCEECEB5A70 : public ::System::Object
{
public:
	::E1227188F1A4A7B0* A7D37D0E2B58C578; // 0x10
	::System::Boolean E127E220E7FA5ED0; // 0x18
	::System::Byte _padding0[0x3];
	::System::Single F90DB48AA708249E; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A1C34CCEECEB5A70__CTOR_OFFSET))(this);
	}
};
