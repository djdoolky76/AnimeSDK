#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define B87F5ACDB3E498D2__CTOR_OFFSET UNITYSDK_OFFSET(0xAD3F3A0)

inline static constexpr unsigned int B87F5ACDB3E498D2_TypeDefinitionIndex = 5021;

class B87F5ACDB3E498D2 : public ::System::Object
{
public:
	::UnityEngine::Vector2 F73FAE8127CAD413; // 0x10
	::UnityEngine::Vector2 FDA3051A4860F5DD; // 0x18
	::System::Single AD4685B9D31C01D3; // 0x20
	::System::Single F94EBBF50F4E7D67; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B87F5ACDB3E498D2__CTOR_OFFSET))(this);
	}
};
