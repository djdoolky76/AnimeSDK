#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define ACCE1D24BC691332_E98D5DC0AAE2726B_BB7AD6082F0C7E18_OFFSET UNITYSDK_OFFSET(0xB4ECD60)
#define ACCE1D24BC691332_E98D5DC0AAE2726B__CTOR_OFFSET UNITYSDK_OFFSET(0xB4ECA20)

inline static constexpr unsigned int ACCE1D24BC691332_E98D5DC0AAE2726B_TypeDefinitionIndex = 7672;

class ACCE1D24BC691332_E98D5DC0AAE2726B : public ::System::Object
{
public:
	::System::String* A729875DF9D84702; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACCE1D24BC691332_E98D5DC0AAE2726B__CTOR_OFFSET))(this);
	}

	::System::Boolean BB7AD6082F0C7E18(::System::String* A4C6F942BBB43D99)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + ACCE1D24BC691332_E98D5DC0AAE2726B_BB7AD6082F0C7E18_OFFSET))(this, A4C6F942BBB43D99);
	}
};
