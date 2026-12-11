#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/SdfIconType.h"

namespace System { class String; }

#define A6363EB0D0481AF6__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17B50)
#define A6363EB0D0481AF6__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D17B60)
#define A6363EB0D0481AF6__CTOR_3_OFFSET UNITYSDK_OFFSET(0x13D17B70)
#define A6363EB0D0481AF6__CTOR_4_OFFSET UNITYSDK_OFFSET(0x13D17B80)
#define A6363EB0D0481AF6__CTOR_5_OFFSET UNITYSDK_OFFSET(0x13D17B90)
#define A6363EB0D0481AF6__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17B40)

inline static constexpr unsigned int A6363EB0D0481AF6_TypeDefinitionIndex = 59974;

class A6363EB0D0481AF6 : public ::System::Attribute
{
public:
	::System::String* B2A659548077BF8A; // 0x10
	::System::String* AA61AEDAAA12DEED; // 0x18
	::miHoYo::HYG::EditorAttr::SdfIconType E3164D80FA7782D7; // 0x20
	::System::Boolean AD21E1C226FBC336; // 0x24

	::System::Void _ctor(::System::String* A2844BA7B3ADC246, ::System::Boolean E388D2670961162B, ::miHoYo::HYG::EditorAttr::SdfIconType ACA224F659137436)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::miHoYo::HYG::EditorAttr::SdfIconType))((::PBYTE)hIl2Cpp + A6363EB0D0481AF6__CTOR_OFFSET))(this, A2844BA7B3ADC246, E388D2670961162B, ACA224F659137436);
	}

	::System::Void _ctor_1(::miHoYo::HYG::EditorAttr::SdfIconType ACA224F659137436)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::EditorAttr::SdfIconType))((::PBYTE)hIl2Cpp + A6363EB0D0481AF6__CTOR_1_OFFSET))(this, ACA224F659137436);
	}

	::System::Void _ctor_2(::System::String* A2844BA7B3ADC246, ::System::Boolean E388D2670961162B)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + A6363EB0D0481AF6__CTOR_2_OFFSET))(this, A2844BA7B3ADC246, E388D2670961162B);
	}

	::System::Void _ctor_3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A6363EB0D0481AF6__CTOR_3_OFFSET))(this);
	}

	::System::Void _ctor_4(::System::String* A2844BA7B3ADC246, ::miHoYo::HYG::EditorAttr::SdfIconType ACA224F659137436)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYo::HYG::EditorAttr::SdfIconType))((::PBYTE)hIl2Cpp + A6363EB0D0481AF6__CTOR_4_OFFSET))(this, A2844BA7B3ADC246, ACA224F659137436);
	}

	::System::Void _ctor_5(::System::String* A2844BA7B3ADC246)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A6363EB0D0481AF6__CTOR_5_OFFSET))(this, A2844BA7B3ADC246);
	}
};
