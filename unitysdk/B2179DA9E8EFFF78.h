#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define B2179DA9E8EFFF78__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D178D0)
#define B2179DA9E8EFFF78__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D183B0)
#define B2179DA9E8EFFF78__CTOR_OFFSET UNITYSDK_OFFSET(0x13D183A0)

inline static constexpr unsigned int B2179DA9E8EFFF78_TypeDefinitionIndex = 60015;

class B2179DA9E8EFFF78 : public ::System::Attribute
{
public:
	::System::String* EA8833119D5C8675; // 0x10
	::System::String* FA054BC7FB5FB095; // 0x18
	::System::String* F3076C412BA3DA2E; // 0x20
	::System::Single FB82FFC9E9083FF9; // 0x28
	::System::Boolean B709196859DA9F4F; // 0x2C
	::System::Boolean A201DF1ACEB0CB97; // 0x2D

	::System::Void _ctor(::System::String* ACEE1142FD700270, ::System::Single B19C2ED150CD1A7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + B2179DA9E8EFFF78__CTOR_OFFSET))(this, ACEE1142FD700270, B19C2ED150CD1A7C);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2179DA9E8EFFF78__CTOR_1_OFFSET))(this);
	}

	::System::Void _ctor_2(::System::String* ACEE1142FD700270)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + B2179DA9E8EFFF78__CTOR_2_OFFSET))(this, ACEE1142FD700270);
	}
};
