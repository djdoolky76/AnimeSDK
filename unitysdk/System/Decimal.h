#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/NumberStyles.h"
#include "unitysdk/System/MidpointRounding.h"
#include "unitysdk/System/TypeCode.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/ReadOnlySpan_1.h"
#include "unitysdk/System/Span_1.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }

#define SYSTEM_DECIMAL_ABS_OFFSET UNITYSDK_OFFSET(0x143C9D90)
#define SYSTEM_DECIMAL_ADD_OFFSET UNITYSDK_OFFSET(0x143C9160)
#define SYSTEM_DECIMAL_ASMUTABLE_OFFSET UNITYSDK_OFFSET(0x143C4C20)
#define SYSTEM_DECIMAL_COMPARETO_1_OFFSET UNITYSDK_OFFSET(0x143C9840)
#define SYSTEM_DECIMAL_COMPARETO_OFFSET UNITYSDK_OFFSET(0x143C63F0)
#define SYSTEM_DECIMAL_COMPARE_OFFSET UNITYSDK_OFFSET(0x143C95A0)
#define SYSTEM_DECIMAL_DECDIVMOD1E9_OFFSET UNITYSDK_OFFSET(0x143C9300)
#define SYSTEM_DECIMAL_DIVIDE_OFFSET UNITYSDK_OFFSET(0x143C7350)
#define SYSTEM_DECIMAL_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x143C9440)
#define SYSTEM_DECIMAL_EQUALS_OFFSET UNITYSDK_OFFSET(0x143C55A0)
#define SYSTEM_DECIMAL_FLOOR_OFFSET UNITYSDK_OFFSET(0x143C8730)
#define SYSTEM_DECIMAL_GETBITS_OFFSET UNITYSDK_OFFSET(0x143C9CD0)
#define SYSTEM_DECIMAL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x143C6F50)
#define SYSTEM_DECIMAL_GETTYPECODE_OFFSET UNITYSDK_OFFSET(0x143C9830)
#define SYSTEM_DECIMAL_GET_HIGH_OFFSET UNITYSDK_OFFSET(0x143C7320)
#define SYSTEM_DECIMAL_GET_ISNEGATIVE_OFFSET UNITYSDK_OFFSET(0x143C5590)
#define SYSTEM_DECIMAL_GET_LOW64_OFFSET UNITYSDK_OFFSET(0x143C63E0)
#define SYSTEM_DECIMAL_GET_LOW_OFFSET UNITYSDK_OFFSET(0x143C8640)
#define SYSTEM_DECIMAL_GET_MID_OFFSET UNITYSDK_OFFSET(0x143C87F0)
#define SYSTEM_DECIMAL_GET_SCALE_OFFSET UNITYSDK_OFFSET(0x143C4C10)
#define SYSTEM_DECIMAL_ISVALID_OFFSET UNITYSDK_OFFSET(0x143C4A60)
#define SYSTEM_DECIMAL_MAX_OFFSET UNITYSDK_OFFSET(0x143C8670)
#define SYSTEM_DECIMAL_MIN_OFFSET UNITYSDK_OFFSET(0x143C6380)
#define SYSTEM_DECIMAL_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x143C65F0)
#define SYSTEM_DECIMAL_NEGATE_OFFSET UNITYSDK_OFFSET(0x143C8B30)
#define SYSTEM_DECIMAL_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x143C85E0)
#define SYSTEM_DECIMAL_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x143C99F0)
#define SYSTEM_DECIMAL_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x143C85A0)
#define SYSTEM_DECIMAL_OP_EXPLICIT_1_OFFSET UNITYSDK_OFFSET(0x143C87A0)
#define SYSTEM_DECIMAL_OP_EXPLICIT_2_OFFSET UNITYSDK_OFFSET(0x143C88A0)
#define SYSTEM_DECIMAL_OP_EXPLICIT_3_OFFSET UNITYSDK_OFFSET(0x143C8900)
#define SYSTEM_DECIMAL_OP_EXPLICIT_4_OFFSET UNITYSDK_OFFSET(0x143C9480)
#define SYSTEM_DECIMAL_OP_EXPLICIT_5_OFFSET UNITYSDK_OFFSET(0x143C95E0)
#define SYSTEM_DECIMAL_OP_EXPLICIT_6_OFFSET UNITYSDK_OFFSET(0x143C9990)
#define SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x143C5930)
#define SYSTEM_DECIMAL_OP_GREATERTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x143C6450)
#define SYSTEM_DECIMAL_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x143C97F0)
#define SYSTEM_DECIMAL_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x143C64E0)
#define SYSTEM_DECIMAL_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0x143C6500)
#define SYSTEM_DECIMAL_OP_IMPLICIT_3_OFFSET UNITYSDK_OFFSET(0x143C6C80)
#define SYSTEM_DECIMAL_OP_IMPLICIT_4_OFFSET UNITYSDK_OFFSET(0x143C6F00)
#define SYSTEM_DECIMAL_OP_IMPLICIT_5_OFFSET UNITYSDK_OFFSET(0x143C8AE0)
#define SYSTEM_DECIMAL_OP_IMPLICIT_6_OFFSET UNITYSDK_OFFSET(0x143C9410)
#define SYSTEM_DECIMAL_OP_IMPLICIT_7_OFFSET UNITYSDK_OFFSET(0x143C9690)
#define SYSTEM_DECIMAL_OP_IMPLICIT_8_OFFSET UNITYSDK_OFFSET(0x143C9780)
#define SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x143C6430)
#define SYSTEM_DECIMAL_OP_INCREMENT_OFFSET UNITYSDK_OFFSET(0x143C9900)
#define SYSTEM_DECIMAL_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x143C8860)
#define SYSTEM_DECIMAL_OP_LESSTHANOREQUAL_OFFSET UNITYSDK_OFFSET(0x143C9DB0)
#define SYSTEM_DECIMAL_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x143C9C20)
#define SYSTEM_DECIMAL_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x143C9B30)
#define SYSTEM_DECIMAL_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x143C5B50)
#define SYSTEM_DECIMAL_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x143C96C0)
#define SYSTEM_DECIMAL_PARSE_1_OFFSET UNITYSDK_OFFSET(0x143C8BE0)
#define SYSTEM_DECIMAL_PARSE_OFFSET UNITYSDK_OFFSET(0x143C6CA0)
#define SYSTEM_DECIMAL_ROUND_1_OFFSET UNITYSDK_OFFSET(0x143C8520)
#define SYSTEM_DECIMAL_ROUND_OFFSET UNITYSDK_OFFSET(0x143C4A80)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET UNITYSDK_OFFSET(0x143C8800)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET UNITYSDK_OFFSET(0x143C65D0)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET UNITYSDK_OFFSET(0x143C9A50)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET UNITYSDK_OFFSET(0x143C6BF0)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET UNITYSDK_OFFSET(0x143C6F40)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x143C8A70)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET UNITYSDK_OFFSET(0x143C9760)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET UNITYSDK_OFFSET(0x143C8B50)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET UNITYSDK_OFFSET(0x143C63C0)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET UNITYSDK_OFFSET(0x143C64C0)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x143C8650)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET UNITYSDK_OFFSET(0x143C8560)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET UNITYSDK_OFFSET(0x143C9D70)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET UNITYSDK_OFFSET(0x143C7330)
#define SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET UNITYSDK_OFFSET(0x143C86B0)
#define SYSTEM_DECIMAL_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x143C9B90)
#define SYSTEM_DECIMAL_TOBYTE_OFFSET UNITYSDK_OFFSET(0x143C8930)
#define SYSTEM_DECIMAL_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x143C5A30)
#define SYSTEM_DECIMAL_TOINT16_OFFSET UNITYSDK_OFFSET(0x143C91C0)
#define SYSTEM_DECIMAL_TOINT32_OFFSET UNITYSDK_OFFSET(0x143C5840)
#define SYSTEM_DECIMAL_TOINT64_OFFSET UNITYSDK_OFFSET(0x143C94B0)
#define SYSTEM_DECIMAL_TOSBYTE_OFFSET UNITYSDK_OFFSET(0x143C5700)
#define SYSTEM_DECIMAL_TOSINGLE_OFFSET UNITYSDK_OFFSET(0x143C9640)
#define SYSTEM_DECIMAL_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x143C86D0)
#define SYSTEM_DECIMAL_TOSTRING_2_OFFSET UNITYSDK_OFFSET(0x143C97B0)
#define SYSTEM_DECIMAL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x143C6BB0)
#define SYSTEM_DECIMAL_TOUINT16_OFFSET UNITYSDK_OFFSET(0x143C6DA0)
#define SYSTEM_DECIMAL_TOUINT32_OFFSET UNITYSDK_OFFSET(0x143C54C0)
#define SYSTEM_DECIMAL_TOUINT64_OFFSET UNITYSDK_OFFSET(0x143C5960)
#define SYSTEM_DECIMAL_TRUNCATE_1_OFFSET UNITYSDK_OFFSET(0x143C9C60)
#define SYSTEM_DECIMAL_TRUNCATE_OFFSET UNITYSDK_OFFSET(0x143C96E0)
#define SYSTEM_DECIMAL_TRYFORMAT_OFFSET UNITYSDK_OFFSET(0x143C8B70)
#define SYSTEM_DECIMAL_TRYPARSE_OFFSET UNITYSDK_OFFSET(0x143C6520)
#define SYSTEM_DECIMAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x143C9AE0)
#define SYSTEM_DECIMAL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x143C4F70)
#define SYSTEM_DECIMAL__CTOR_2_OFFSET UNITYSDK_OFFSET(0x143C4FF0)
#define SYSTEM_DECIMAL__CTOR_3_OFFSET UNITYSDK_OFFSET(0x143C5B30)
#define SYSTEM_DECIMAL__CTOR_4_OFFSET UNITYSDK_OFFSET(0x143C6490)
#define SYSTEM_DECIMAL__CTOR_5_OFFSET UNITYSDK_OFFSET(0x143C6BA0)
#define SYSTEM_DECIMAL__CTOR_6_OFFSET UNITYSDK_OFFSET(0x143C8CD0)
#define SYSTEM_DECIMAL__CTOR_7_OFFSET UNITYSDK_OFFSET(0x143C8B10)
#define SYSTEM_DECIMAL__CTOR_8_OFFSET UNITYSDK_OFFSET(0x143C6F20)
#define SYSTEM_DECIMAL__CTOR_OFFSET UNITYSDK_OFFSET(0x143C4900)

namespace System
{
	inline static constexpr unsigned int Decimal_TypeDefinitionIndex = 43421;

	struct alignas(4) Decimal
	{
		static ::System::Decimal* StaticGet_Zero()
		{
			return (::System::Decimal*)Il2CppClass::FromTypeDefinitionIndex(Decimal_TypeDefinitionIndex)->GetStaticField(0x518, 1);
		}
		static ::System::Decimal* StaticGet_MinValue()
		{
			return (::System::Decimal*)Il2CppClass::FromTypeDefinitionIndex(Decimal_TypeDefinitionIndex)->GetStaticField(0x528, 1);
		}
		static ::System::Decimal* StaticGet_MaxValue()
		{
			return (::System::Decimal*)Il2CppClass::FromTypeDefinitionIndex(Decimal_TypeDefinitionIndex)->GetStaticField(0x538, 1);
		}
		static ::System::Decimal* StaticGet_MinusOne()
		{
			return (::System::Decimal*)Il2CppClass::FromTypeDefinitionIndex(Decimal_TypeDefinitionIndex)->GetStaticField(0x548, 1);
		}
		static ::System::Decimal* StaticGet_One()
		{
			return (::System::Decimal*)Il2CppClass::FromTypeDefinitionIndex(Decimal_TypeDefinitionIndex)->GetStaticField(0x558, 1);
		}
		::System::Int32 flags; // 0x10
		::System::Int32 hi; // 0x14
		::System::Int32 lo; // 0x18
		::System::UInt64 ulomidLE; // 0x18
		::System::Int32 mid; // 0x1C

		::System::Void _ctor(::Il2CppArray<::System::Int32>* FD47768B20C74EC5)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL__CTOR_OFFSET))(this, FD47768B20C74EC5);
		}

		::System::Void _ctor_1(::System::Int32 B8B7AE44F734B073, ::System::Int32 AF3282D377090257, ::System::Int32 B6058E1C9BF03F72, ::System::Boolean A78BD744B685DD5D, ::System::Byte BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL__CTOR_1_OFFSET))(this, B8B7AE44F734B073, AF3282D377090257, B6058E1C9BF03F72, A78BD744B685DD5D, BE6B880A8A179B1B);
		}

		::System::Void _ctor_2(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL__CTOR_2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_3(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL__CTOR_3_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_4(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL__CTOR_4_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Void _ctor_5(::System::Decimal& AA42009FA25CF70C, ::System::Int32 A7D557BFE69CBB13)
		{
			return ((::System::Void(*)(::PVOID, ::System::Decimal&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL__CTOR_5_OFFSET))(this, AA42009FA25CF70C, A7D557BFE69CBB13);
		}
		*/

		::System::Void _ctor_6(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL__CTOR_6_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL__CCTOR_OFFSET))();
		}

		::System::Void _ctor_7(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL__CTOR_7_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_8(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL__CTOR_8_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Decimal Round(::System::Decimal& AA42009FA25CF70C, ::System::Int32 ADF0BF41F8D9F88C, ::System::MidpointRounding AD0883B4E44D676B)
		{
			return ((::System::Decimal(*)(::System::Decimal&, ::System::Int32, ::System::MidpointRounding))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_ROUND_OFFSET))(AA42009FA25CF70C, ADF0BF41F8D9F88C, AD0883B4E44D676B);
		}
		*/

		/*
		static ::System::UInt32 ToUInt32(::System::Decimal AA42009FA25CF70C)
		{
			return ((::System::UInt32(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_TOUINT32_OFFSET))(AA42009FA25CF70C);
		}
		*/

		::System::Boolean Equals(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_EQUALS_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::SByte ToSByte(::System::Decimal E195662459BB85EA)
		{
			return ((::System::SByte(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_TOSBYTE_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::System::UInt64 op_Explicit(::System::Decimal E195662459BB85EA)
		{
			return ((::System::UInt64(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_EXPLICIT_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::System::Double ToDouble(::System::Decimal AA42009FA25CF70C)
		{
			return ((::System::Double(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_TODOUBLE_OFFSET))(AA42009FA25CF70C);
		}
		*/

		/*
		static ::System::Decimal op_Subtraction(::System::Decimal FCA512E1DAA6D971, ::System::Decimal F3BBFF0F34D124B2)
		{
			return ((::System::Decimal(*)(::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_SUBTRACTION_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		/*
		static ::System::Decimal& Min(::System::Decimal& FCA512E1DAA6D971, ::System::Decimal& F3BBFF0F34D124B2)
		{
			return ((::System::Decimal&(*)(::System::Decimal&, ::System::Decimal&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_MIN_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		::System::Int64 System_IConvertible_ToInt64(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Int64(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOINT64_OFFSET))(this, B6C1F58957DAAAF5);
		}

		/*
		static ::System::UInt64 ToUInt64(::System::Decimal AA42009FA25CF70C)
		{
			return ((::System::UInt64(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_TOUINT64_OFFSET))(AA42009FA25CF70C);
		}
		*/

		/*
		::System::Int32 CompareTo(::System::Decimal E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_COMPARETO_OFFSET))(this, E195662459BB85EA);
		}
		*/

		/*
		static ::System::Decimal op_Implicit(::System::Byte E195662459BB85EA)
		{
			return ((::System::Decimal(*)(::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::System::Boolean op_GreaterThanOrEqual(::System::Decimal FCA512E1DAA6D971, ::System::Decimal F3BBFF0F34D124B2)
		{
			return ((::System::Boolean(*)(::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_GREATERTHANOREQUAL_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		::System::SByte System_IConvertible_ToSByte(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::SByte(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOSBYTE_OFFSET))(this, B6C1F58957DAAAF5);
		}

		static ::System::Boolean IsValid(::System::Int32 A7D557BFE69CBB13)
		{
			return ((::System::Boolean(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_ISVALID_OFFSET))(A7D557BFE69CBB13);
		}

		/*
		static ::System::Decimal op_Implicit_1(::System::UInt16 E195662459BB85EA)
		{
			return ((::System::Decimal(*)(::System::UInt16))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_IMPLICIT_1_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::System::Decimal op_Implicit_2(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Decimal(*)(::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_IMPLICIT_2_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::System::Boolean TryParse(::System::String* F26414C46C419C55, ::System::Globalization::NumberStyles BF5A4BA0841CCB5A, ::System::IFormatProvider* B6C1F58957DAAAF5, ::System::Decimal& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::Globalization::NumberStyles, ::System::IFormatProvider*, ::System::Decimal&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_TRYPARSE_OFFSET))(F26414C46C419C55, BF5A4BA0841CCB5A, B6C1F58957DAAAF5, EA4F97DD668BF1E6);
		}
		*/

		::System::Byte System_IConvertible_ToByte(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Byte(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOBYTE_OFFSET))(this, B6C1F58957DAAAF5);
		}

		/*
		static ::System::Decimal Multiply(::System::Decimal FCA512E1DAA6D971, ::System::Decimal F3BBFF0F34D124B2)
		{
			return ((::System::Decimal(*)(::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_MULTIPLY_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_TOSTRING_OFFSET))(this);
		}

		/*
		::System::DateTime System_IConvertible_ToDateTime(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::DateTime(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TODATETIME_OFFSET))(this, B6C1F58957DAAAF5);
		}
		*/

		/*
		static ::System::Decimal op_Implicit_3(::System::Char E195662459BB85EA)
		{
			return ((::System::Decimal(*)(::System::Char))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_IMPLICIT_3_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::System::Decimal Parse(::System::String* F26414C46C419C55, ::System::Globalization::NumberStyles BF5A4BA0841CCB5A, ::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Decimal(*)(::System::String*, ::System::Globalization::NumberStyles, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_PARSE_OFFSET))(F26414C46C419C55, BF5A4BA0841CCB5A, B6C1F58957DAAAF5);
		}
		*/

		/*
		static ::System::UInt16 ToUInt16(::System::Decimal E195662459BB85EA)
		{
			return ((::System::UInt16(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_TOUINT16_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::System::Decimal op_Implicit_4(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Decimal(*)(::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_IMPLICIT_4_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		::System::Decimal System_IConvertible_ToDecimal(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Decimal(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TODECIMAL_OFFSET))(this, B6C1F58957DAAAF5);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_High()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_GET_HIGH_OFFSET))(this);
		}

		::System::UInt32 System_IConvertible_ToUInt32(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOUINT32_OFFSET))(this, B6C1F58957DAAAF5);
		}

		/*
		static ::System::Decimal Divide(::System::Decimal FCA512E1DAA6D971, ::System::Decimal F3BBFF0F34D124B2)
		{
			return ((::System::Decimal(*)(::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DIVIDE_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		/*
		static ::System::Decimal Round_1(::System::Decimal AA42009FA25CF70C, ::System::Int32 ADF0BF41F8D9F88C)
		{
			return ((::System::Decimal(*)(::System::Decimal, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_ROUND_1_OFFSET))(AA42009FA25CF70C, ADF0BF41F8D9F88C);
		}
		*/

		::System::Object* System_IConvertible_ToType(::System::Type* F001312809ED3B48, ::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Type*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOTYPE_OFFSET))(this, F001312809ED3B48, B6C1F58957DAAAF5);
		}

		/*
		static ::System::Boolean op_Equality(::System::Decimal FCA512E1DAA6D971, ::System::Decimal F3BBFF0F34D124B2)
		{
			return ((::System::Boolean(*)(::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_EQUALITY_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		/*
		static ::System::Decimal op_Addition(::System::Decimal FCA512E1DAA6D971, ::System::Decimal F3BBFF0F34D124B2)
		{
			return ((::System::Decimal(*)(::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_ADDITION_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		::System::UInt32 get_Low()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_GET_LOW_OFFSET))(this);
		}

		::System::Single System_IConvertible_ToSingle(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Single(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOSINGLE_OFFSET))(this, B6C1F58957DAAAF5);
		}

		/*
		static ::System::Decimal& Max(::System::Decimal& FCA512E1DAA6D971, ::System::Decimal& F3BBFF0F34D124B2)
		{
			return ((::System::Decimal&(*)(::System::Decimal&, ::System::Decimal&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_MAX_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		::System::UInt64 System_IConvertible_ToUInt64(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOUINT64_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::String* ToString_1(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_TOSTRING_1_OFFSET))(this, FE25F91B8C8E97FF, B6C1F58957DAAAF5);
		}

		/*
		static ::System::Decimal Floor(::System::Decimal AA42009FA25CF70C)
		{
			return ((::System::Decimal(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_FLOOR_OFFSET))(AA42009FA25CF70C);
		}
		*/

		/*
		static ::System::Double op_Explicit_1(::System::Decimal E195662459BB85EA)
		{
			return ((::System::Double(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_EXPLICIT_1_OFFSET))(E195662459BB85EA);
		}
		*/

		::System::UInt32 get_Mid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_GET_MID_OFFSET))(this);
		}

		::System::Boolean System_IConvertible_ToBoolean(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOBOOLEAN_OFFSET))(this, B6C1F58957DAAAF5);
		}

		/*
		static ::System::Boolean op_Inequality(::System::Decimal FCA512E1DAA6D971, ::System::Decimal F3BBFF0F34D124B2)
		{
			return ((::System::Boolean(*)(::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_INEQUALITY_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		/*
		static ::System::Decimal op_Explicit_2(::System::Single E195662459BB85EA)
		{
			return ((::System::Decimal(*)(::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_EXPLICIT_2_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::System::Int32 op_Explicit_3(::System::Decimal E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_EXPLICIT_3_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::System::Byte ToByte(::System::Decimal E195662459BB85EA)
		{
			return ((::System::Byte(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_TOBYTE_OFFSET))(E195662459BB85EA);
		}
		*/

		::System::Double System_IConvertible_ToDouble(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Double(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TODOUBLE_OFFSET))(this, B6C1F58957DAAAF5);
		}

		/*
		static ::System::Decimal op_Implicit_5(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Decimal(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_IMPLICIT_5_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::System::Decimal Negate(::System::Decimal AA42009FA25CF70C)
		{
			return ((::System::Decimal(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_NEGATE_OFFSET))(AA42009FA25CF70C);
		}
		*/

		::System::Int32 System_IConvertible_ToInt32(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOINT32_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::Boolean TryFormat(::System::Span_1<::System::Char> A5EC181AC2EC5E6E, ::System::Int32& F381D268FE2AD5E6, ::System::ReadOnlySpan_1<::System::Char> FE25F91B8C8E97FF, ::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Span_1<::System::Char>, ::System::Int32&, ::System::ReadOnlySpan_1<::System::Char>, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_TRYFORMAT_OFFSET))(this, A5EC181AC2EC5E6E, F381D268FE2AD5E6, FE25F91B8C8E97FF, B6C1F58957DAAAF5);
		}

		/*
		static ::System::Decimal Parse_1(::System::String* F26414C46C419C55, ::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Decimal(*)(::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_PARSE_1_OFFSET))(F26414C46C419C55, B6C1F58957DAAAF5);
		}
		*/

		/*
		static ::System::Decimal Add(::System::Decimal FCA512E1DAA6D971, ::System::Decimal F3BBFF0F34D124B2)
		{
			return ((::System::Decimal(*)(::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_ADD_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		/*
		static ::System::Int16 ToInt16(::System::Decimal E195662459BB85EA)
		{
			return ((::System::Int16(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_TOINT16_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::System::Decimal_DecCalc& AsMutable(::System::Decimal& AA42009FA25CF70C)
		{
			return ((::System::Decimal_DecCalc&(*)(::System::Decimal&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_ASMUTABLE_OFFSET))(AA42009FA25CF70C);
		}
		*/

		/*
		static ::System::Int32 ToInt32(::System::Decimal AA42009FA25CF70C)
		{
			return ((::System::Int32(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_TOINT32_OFFSET))(AA42009FA25CF70C);
		}
		*/

		/*
		static ::System::UInt32 DecDivMod1E9(::System::Decimal& E195662459BB85EA)
		{
			return ((::System::UInt32(*)(::System::Decimal&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECDIVMOD1E9_OFFSET))(E195662459BB85EA);
		}
		*/

		::System::UInt64 get_Low64()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_GET_LOW64_OFFSET))(this);
		}

		/*
		static ::System::Decimal op_Implicit_6(::System::Int16 E195662459BB85EA)
		{
			return ((::System::Decimal(*)(::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_IMPLICIT_6_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		::System::Boolean Equals_1(::System::Decimal E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_EQUALS_1_OFFSET))(this, E195662459BB85EA);
		}
		*/

		/*
		static ::System::Int64 op_Explicit_4(::System::Decimal E195662459BB85EA)
		{
			return ((::System::Int64(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_EXPLICIT_4_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::System::Int32 Compare(::System::Decimal FCA512E1DAA6D971, ::System::Decimal F3BBFF0F34D124B2)
		{
			return ((::System::Int32(*)(::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_COMPARE_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		/*
		static ::System::Int64 ToInt64(::System::Decimal AA42009FA25CF70C)
		{
			return ((::System::Int64(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_TOINT64_OFFSET))(AA42009FA25CF70C);
		}
		*/

		/*
		static ::System::Single op_Explicit_5(::System::Decimal E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_EXPLICIT_5_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::System::Decimal op_Implicit_7(::System::SByte E195662459BB85EA)
		{
			return ((::System::Decimal(*)(::System::SByte))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_IMPLICIT_7_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::System::Decimal op_UnaryNegation(::System::Decimal AA42009FA25CF70C)
		{
			return ((::System::Decimal(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_UNARYNEGATION_OFFSET))(AA42009FA25CF70C);
		}
		*/

		/*
		static ::System::Decimal Truncate(::System::Decimal AA42009FA25CF70C)
		{
			return ((::System::Decimal(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_TRUNCATE_OFFSET))(AA42009FA25CF70C);
		}
		*/

		::System::Int16 System_IConvertible_ToInt16(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Int16(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOINT16_OFFSET))(this, B6C1F58957DAAAF5);
		}

		/*
		static ::System::Decimal op_Implicit_8(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Decimal(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_IMPLICIT_8_OFFSET))(E195662459BB85EA);
		}
		*/

		::System::String* ToString_2(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::String*(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_TOSTRING_2_OFFSET))(this, B6C1F58957DAAAF5);
		}

		/*
		static ::System::Boolean op_GreaterThan(::System::Decimal FCA512E1DAA6D971, ::System::Decimal F3BBFF0F34D124B2)
		{
			return ((::System::Boolean(*)(::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_GREATERTHAN_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		::System::TypeCode GetTypeCode()
		{
			return ((::System::TypeCode(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_GETTYPECODE_OFFSET))(this);
		}

		::System::Int32 CompareTo_1(::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_COMPARETO_1_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Decimal op_Increment(::System::Decimal AA42009FA25CF70C)
		{
			return ((::System::Decimal(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_INCREMENT_OFFSET))(AA42009FA25CF70C);
		}
		*/

		/*
		static ::System::Decimal op_Explicit_6(::System::Double E195662459BB85EA)
		{
			return ((::System::Decimal(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_EXPLICIT_6_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::System::Decimal op_Division(::System::Decimal FCA512E1DAA6D971, ::System::Decimal F3BBFF0F34D124B2)
		{
			return ((::System::Decimal(*)(::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_DIVISION_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		::System::Int32 get_Scale()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_GET_SCALE_OFFSET))(this);
		}

		::System::Char System_IConvertible_ToChar(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::Char(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOCHAR_OFFSET))(this, B6C1F58957DAAAF5);
		}

		/*
		static ::System::Decimal op_Multiply(::System::Decimal FCA512E1DAA6D971, ::System::Decimal F3BBFF0F34D124B2)
		{
			return ((::System::Decimal(*)(::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_MULTIPLY_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		::System::Void System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::System::Object* E2BC5F5CB3DD818F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET))(this, E2BC5F5CB3DD818F);
		}

		/*
		static ::System::Boolean op_LessThan(::System::Decimal FCA512E1DAA6D971, ::System::Decimal F3BBFF0F34D124B2)
		{
			return ((::System::Boolean(*)(::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_LESSTHAN_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		/*
		static ::System::Void Truncate_1(::System::Decimal& AA42009FA25CF70C)
		{
			return ((::System::Void(*)(::System::Decimal&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_TRUNCATE_1_OFFSET))(AA42009FA25CF70C);
		}
		*/

		/*
		static ::Il2CppArray<::System::Int32>* GetBits(::System::Decimal AA42009FA25CF70C)
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_GETBITS_OFFSET))(AA42009FA25CF70C);
		}
		*/

		::System::Boolean get_IsNegative()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_GET_ISNEGATIVE_OFFSET))(this);
		}

		::System::UInt16 System_IConvertible_ToUInt16(::System::IFormatProvider* B6C1F58957DAAAF5)
		{
			return ((::System::UInt16(*)(::PVOID, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_SYSTEM_ICONVERTIBLE_TOUINT16_OFFSET))(this, B6C1F58957DAAAF5);
		}

		/*
		static ::System::Decimal Abs(::System::Decimal& AA42009FA25CF70C)
		{
			return ((::System::Decimal(*)(::System::Decimal&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_ABS_OFFSET))(AA42009FA25CF70C);
		}
		*/

		/*
		static ::System::Boolean op_LessThanOrEqual(::System::Decimal FCA512E1DAA6D971, ::System::Decimal F3BBFF0F34D124B2)
		{
			return ((::System::Boolean(*)(::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_OP_LESSTHANOREQUAL_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		/*
		static ::System::Single ToSingle(::System::Decimal AA42009FA25CF70C)
		{
			return ((::System::Single(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_TOSINGLE_OFFSET))(AA42009FA25CF70C);
		}
		*/
	};
}
