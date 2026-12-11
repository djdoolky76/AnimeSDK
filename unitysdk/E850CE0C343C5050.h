#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B2179DA9E8EFFF78.h"

namespace System { class String; }

#define E850CE0C343C5050_E1F272CC819A5996_OFFSET UNITYSDK_OFFSET(0x13D17D70)
#define E850CE0C343C5050_F045971A2468F43E_OFFSET UNITYSDK_OFFSET(0x13D17D60)
#define E850CE0C343C5050__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17D40)
#define E850CE0C343C5050__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D17D50)
#define E850CE0C343C5050__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17D30)

inline static constexpr unsigned int E850CE0C343C5050_TypeDefinitionIndex = 59983;

class E850CE0C343C5050 : public ::B2179DA9E8EFFF78
{
public:
	::System::Boolean ED095C1CB0F8701A; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E850CE0C343C5050__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* B997DA9B9A046EE9, ::System::Boolean E0A063ECAA8B33E0, ::System::Single B19C2ED150CD1A7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + E850CE0C343C5050__CTOR_1_OFFSET))(this, B997DA9B9A046EE9, E0A063ECAA8B33E0, B19C2ED150CD1A7C);
	}

	::System::Void _ctor_2(::System::String* B997DA9B9A046EE9, ::System::Single B19C2ED150CD1A7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + E850CE0C343C5050__CTOR_2_OFFSET))(this, B997DA9B9A046EE9, B19C2ED150CD1A7C);
	}

	::System::Void F045971A2468F43E(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + E850CE0C343C5050_F045971A2468F43E_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean E1F272CC819A5996()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + E850CE0C343C5050_E1F272CC819A5996_OFFSET))(this);
	}
};
