#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define A4A0FD754BAD055F_AC7709E613E9B957_OFFSET UNITYSDK_OFFSET(0x8A67510)
#define A4A0FD754BAD055F_BF5C20FEFB70D17E_OFFSET UNITYSDK_OFFSET(0x8A67400)
#define A4A0FD754BAD055F_E5A10407C687EE01_OFFSET UNITYSDK_OFFSET(0x8A67200)

inline static constexpr unsigned int A4A0FD754BAD055F_TypeDefinitionIndex = 20303;

class A4A0FD754BAD055F : public ::System::Object
{
public:
	static ::System::Single E5A10407C687EE01(::System::Single A653C06E18A32728, ::System::Single F2D5426E71431823, ::System::Single EC2F92AA6AACDA89)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + A4A0FD754BAD055F_E5A10407C687EE01_OFFSET))(A653C06E18A32728, F2D5426E71431823, EC2F92AA6AACDA89);
	}

	static ::System::Single BF5C20FEFB70D17E(::System::Single A653C06E18A32728, ::System::Single F2D5426E71431823, ::System::Single EC2F92AA6AACDA89)
	{
		return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + A4A0FD754BAD055F_BF5C20FEFB70D17E_OFFSET))(A653C06E18A32728, F2D5426E71431823, EC2F92AA6AACDA89);
	}

	static ::System::Boolean AC7709E613E9B957(::System::Single A653C06E18A32728, ::System::Single F2D5426E71431823, ::System::Single EC2F92AA6AACDA89)
	{
		return ((::System::Boolean(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + A4A0FD754BAD055F_AC7709E613E9B957_OFFSET))(A653C06E18A32728, F2D5426E71431823, EC2F92AA6AACDA89);
	}
};
