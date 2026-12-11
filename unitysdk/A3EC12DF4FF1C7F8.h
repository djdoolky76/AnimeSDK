#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define A3EC12DF4FF1C7F8__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17790)
#define A3EC12DF4FF1C7F8__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D177A0)
#define A3EC12DF4FF1C7F8__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17780)

inline static constexpr unsigned int A3EC12DF4FF1C7F8_TypeDefinitionIndex = 59952;

class A3EC12DF4FF1C7F8 : public ::System::Attribute
{
public:
	::System::String* B5762DF3E68972C5; // 0x10
	::System::Double FFE82AC48CA7E51B; // 0x18

	::System::Void _ctor(::System::Double F9A4B8BE36964FBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + A3EC12DF4FF1C7F8__CTOR_OFFSET))(this, F9A4B8BE36964FBB);
	}

	::System::Void _ctor_1(::System::String* ACC30D01C2E65AB4)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A3EC12DF4FF1C7F8__CTOR_1_OFFSET))(this, ACC30D01C2E65AB4);
	}

	::System::Void _ctor_2()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3EC12DF4FF1C7F8__CTOR_2_OFFSET))(this);
	}
};
