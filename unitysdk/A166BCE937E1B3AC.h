#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define A166BCE937E1B3AC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13CC3A40)
#define A166BCE937E1B3AC__CTOR_OFFSET UNITYSDK_OFFSET(0x13CC3A30)

inline static constexpr unsigned int A166BCE937E1B3AC_TypeDefinitionIndex = 60794;

class A166BCE937E1B3AC : public ::System::Attribute
{
public:
	::System::String* F325BAABE7C68AF8; // 0x10
	::System::String* BE27295AFE4B30BC; // 0x18
	::Il2CppArray<::System::String*>* E58CA3BBFCD4BA59; // 0x20
	::System::Boolean BD7699026C7EAC74; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A166BCE937E1B3AC__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A166BCE937E1B3AC__CTOR_1_OFFSET))(this, E72BDBB74FF9E4A2);
	}
};
