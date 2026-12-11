#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B2179DA9E8EFFF78.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/SdfIconType.h"
#include "unitysdk/miHoYo/HYG/EditorAttr/TabLayouting.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EAEFB87A716B6BD9__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17F00)
#define EAEFB87A716B6BD9__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D17F10)
#define EAEFB87A716B6BD9__CTOR_3_OFFSET UNITYSDK_OFFSET(0x13D17F20)
#define EAEFB87A716B6BD9__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17EF0)

inline static constexpr unsigned int EAEFB87A716B6BD9_TypeDefinitionIndex = 59995;

class EAEFB87A716B6BD9 : public ::B2179DA9E8EFFF78
{
public:
	::System::Collections::Generic::List_1<::EAEFB87A716B6BD9*>* F2786EE8480E4EF4; // 0x30
	::System::String* BD67D195DCA16938; // 0x38
	::System::String* AC99801C9768438D; // 0x40
	::System::String* B2BDA8F0881D2D0F; // 0x48
	::miHoYo::HYG::EditorAttr::TabLayouting E83F45578C29E7DE; // 0x50
	::System::Boolean AF2B961B22B7AFEA; // 0x54
	::System::Boolean E4712E383179F220; // 0x55
	::System::Boolean A87DF600712D2591; // 0x56
	::System::Byte _padding0[0x1];
	::miHoYo::HYG::EditorAttr::SdfIconType E3164D80FA7782D7; // 0x58

	::System::Void _ctor(::System::String* A7573DF67DA88DCA, ::System::Boolean F555E04E9B824FA9, ::System::Single B19C2ED150CD1A7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + EAEFB87A716B6BD9__CTOR_OFFSET))(this, A7573DF67DA88DCA, F555E04E9B824FA9, B19C2ED150CD1A7C);
	}

	::System::Void _ctor_1(::System::String* F702B42BF3078ADF, ::System::String* A7573DF67DA88DCA, ::miHoYo::HYG::EditorAttr::SdfIconType ACA224F659137436, ::System::Boolean F555E04E9B824FA9, ::System::Single B19C2ED150CD1A7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::miHoYo::HYG::EditorAttr::SdfIconType, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + EAEFB87A716B6BD9__CTOR_1_OFFSET))(this, F702B42BF3078ADF, A7573DF67DA88DCA, ACA224F659137436, F555E04E9B824FA9, B19C2ED150CD1A7C);
	}

	::System::Void _ctor_2(::System::String* F702B42BF3078ADF, ::System::String* A7573DF67DA88DCA, ::System::Boolean F555E04E9B824FA9, ::System::Single B19C2ED150CD1A7C)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + EAEFB87A716B6BD9__CTOR_2_OFFSET))(this, F702B42BF3078ADF, A7573DF67DA88DCA, F555E04E9B824FA9, B19C2ED150CD1A7C);
	}

	::System::Void _ctor_3()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAEFB87A716B6BD9__CTOR_3_OFFSET))(this);
	}
};
