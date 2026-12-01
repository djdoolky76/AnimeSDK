#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MidpointRounding.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Decimal.h"

#define SYSTEM_MATH_ABSHELPER_1_OFFSET UNITYSDK_OFFSET(0x1F216E90)
#define SYSTEM_MATH_ABSHELPER_OFFSET UNITYSDK_OFFSET(0x1F216D90)
#define SYSTEM_MATH_ABS_1_OFFSET UNITYSDK_OFFSET(0x1F216E00)
#define SYSTEM_MATH_ABS_2_OFFSET UNITYSDK_OFFSET(0x1F216F10)
#define SYSTEM_MATH_ABS_3_OFFSET UNITYSDK_OFFSET(0x1F216F20)
#define SYSTEM_MATH_ABS_4_OFFSET UNITYSDK_OFFSET(0x1F216F30)
#define SYSTEM_MATH_ABS_OFFSET UNITYSDK_OFFSET(0x1F216D10)
#define SYSTEM_MATH_ACOS_OFFSET UNITYSDK_OFFSET(0x1F216450)
#define SYSTEM_MATH_ASIN_OFFSET UNITYSDK_OFFSET(0x1F216460)
#define SYSTEM_MATH_ATAN2_OFFSET UNITYSDK_OFFSET(0x1F216480)
#define SYSTEM_MATH_ATAN_OFFSET UNITYSDK_OFFSET(0x1F216470)
#define SYSTEM_MATH_CEILING_OFFSET UNITYSDK_OFFSET(0x1F216490)
#define SYSTEM_MATH_COS_OFFSET UNITYSDK_OFFSET(0x1F2164A0)
#define SYSTEM_MATH_DIVREM_OFFSET UNITYSDK_OFFSET(0x1F2174F0)
#define SYSTEM_MATH_EXP_OFFSET UNITYSDK_OFFSET(0x1F216CF0)
#define SYSTEM_MATH_FLOOR_OFFSET UNITYSDK_OFFSET(0x1F2164B0)
#define SYSTEM_MATH_INTERNALROUND_OFFSET UNITYSDK_OFFSET(0x1F2164C0)
#define SYSTEM_MATH_INTERNALTRUNCATE_OFFSET UNITYSDK_OFFSET(0x1F216780)
#define SYSTEM_MATH_LOG10_OFFSET UNITYSDK_OFFSET(0x1F216CE0)
#define SYSTEM_MATH_LOG_1_OFFSET UNITYSDK_OFFSET(0x1F217370)
#define SYSTEM_MATH_LOG_OFFSET UNITYSDK_OFFSET(0x1F216CD0)
#define SYSTEM_MATH_MAX_10_OFFSET UNITYSDK_OFFSET(0x1F2170E0)
#define SYSTEM_MATH_MAX_1_OFFSET UNITYSDK_OFFSET(0x1F217020)
#define SYSTEM_MATH_MAX_2_OFFSET UNITYSDK_OFFSET(0x1F217030)
#define SYSTEM_MATH_MAX_3_OFFSET UNITYSDK_OFFSET(0x1F217040)
#define SYSTEM_MATH_MAX_4_OFFSET UNITYSDK_OFFSET(0x1F217050)
#define SYSTEM_MATH_MAX_5_OFFSET UNITYSDK_OFFSET(0x1F217060)
#define SYSTEM_MATH_MAX_6_OFFSET UNITYSDK_OFFSET(0x1F217070)
#define SYSTEM_MATH_MAX_7_OFFSET UNITYSDK_OFFSET(0x1F217080)
#define SYSTEM_MATH_MAX_8_OFFSET UNITYSDK_OFFSET(0x1F217090)
#define SYSTEM_MATH_MAX_9_OFFSET UNITYSDK_OFFSET(0x1F2170B0)
#define SYSTEM_MATH_MAX_OFFSET UNITYSDK_OFFSET(0x1F217010)
#define SYSTEM_MATH_MIN_10_OFFSET UNITYSDK_OFFSET(0x1F217290)
#define SYSTEM_MATH_MIN_1_OFFSET UNITYSDK_OFFSET(0x1F2171D0)
#define SYSTEM_MATH_MIN_2_OFFSET UNITYSDK_OFFSET(0x1F2171E0)
#define SYSTEM_MATH_MIN_3_OFFSET UNITYSDK_OFFSET(0x1F2171F0)
#define SYSTEM_MATH_MIN_4_OFFSET UNITYSDK_OFFSET(0x1F217200)
#define SYSTEM_MATH_MIN_5_OFFSET UNITYSDK_OFFSET(0x1F217210)
#define SYSTEM_MATH_MIN_6_OFFSET UNITYSDK_OFFSET(0x1F217220)
#define SYSTEM_MATH_MIN_7_OFFSET UNITYSDK_OFFSET(0x1F217230)
#define SYSTEM_MATH_MIN_8_OFFSET UNITYSDK_OFFSET(0x1F217240)
#define SYSTEM_MATH_MIN_9_OFFSET UNITYSDK_OFFSET(0x1F217260)
#define SYSTEM_MATH_MIN_OFFSET UNITYSDK_OFFSET(0x1F2171C0)
#define SYSTEM_MATH_POW_OFFSET UNITYSDK_OFFSET(0x1F216D00)
#define SYSTEM_MATH_ROUND_1_OFFSET UNITYSDK_OFFSET(0x1F216880)
#define SYSTEM_MATH_ROUND_2_OFFSET UNITYSDK_OFFSET(0x1F216910)
#define SYSTEM_MATH_ROUND_3_OFFSET UNITYSDK_OFFSET(0x1F216920)
#define SYSTEM_MATH_ROUND_4_OFFSET UNITYSDK_OFFSET(0x1F216A60)
#define SYSTEM_MATH_ROUND_5_OFFSET UNITYSDK_OFFSET(0x1F216B30)
#define SYSTEM_MATH_ROUND_6_OFFSET UNITYSDK_OFFSET(0x1F216C00)
#define SYSTEM_MATH_ROUND_OFFSET UNITYSDK_OFFSET(0x1F2167D0)
#define SYSTEM_MATH_SIGN_1_OFFSET UNITYSDK_OFFSET(0x1F217430)
#define SYSTEM_MATH_SIGN_2_OFFSET UNITYSDK_OFFSET(0x1F217450)
#define SYSTEM_MATH_SIGN_3_OFFSET UNITYSDK_OFFSET(0x1F2166E0)
#define SYSTEM_MATH_SIGN_OFFSET UNITYSDK_OFFSET(0x1F217420)
#define SYSTEM_MATH_SIN_OFFSET UNITYSDK_OFFSET(0x1F2167A0)
#define SYSTEM_MATH_SPLITFRACTIONDOUBLE_OFFSET UNITYSDK_OFFSET(0x1F2166D0)
#define SYSTEM_MATH_SQRT_OFFSET UNITYSDK_OFFSET(0x1F216CB0)
#define SYSTEM_MATH_TANH_OFFSET UNITYSDK_OFFSET(0x1F2167C0)
#define SYSTEM_MATH_TAN_OFFSET UNITYSDK_OFFSET(0x1F2167B0)
#define SYSTEM_MATH_TRUNCATE_OFFSET UNITYSDK_OFFSET(0x1F216C90)
#define SYSTEM_MATH__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F217500)

namespace System
{
	inline static constexpr unsigned int Math_TypeDefinitionIndex = 283;

	class Math : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Double>** StaticGet_roundPower10Double()
		{
			return (::Il2CppArray<::System::Double>**)Il2CppClass::FromTypeDefinitionIndex(Math_TypeDefinitionIndex)->GetStaticField(0x8E0);
		}
		static ::System::Double* StaticGet_doubleRoundLimit()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(Math_TypeDefinitionIndex)->GetStaticField(0x1E0);
		}
		// static const ::System::Int32 maxRoundingDigits = 0xF; // 0x0
		// static const ::System::Double PI; // 0x0
		// static const ::System::Double E; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_MATH__CCTOR_OFFSET))();
		}

		static ::System::Double Acos(::System::Double d)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ACOS_OFFSET))(d);
		}

		static ::System::Double Asin(::System::Double d)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ASIN_OFFSET))(d);
		}

		static ::System::Double Atan(::System::Double d)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ATAN_OFFSET))(d);
		}

		static ::System::Double Atan2(::System::Double y, ::System::Double x)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ATAN2_OFFSET))(y, x);
		}

		static ::System::Double Ceiling(::System::Double a)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_CEILING_OFFSET))(a);
		}

		static ::System::Double Cos(::System::Double d)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_COS_OFFSET))(d);
		}

		static ::System::Double Floor(::System::Double d)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_FLOOR_OFFSET))(d);
		}

		static ::System::Double InternalRound(::System::Double value, ::System::Int32 digits, ::System::MidpointRounding mode)
		{
			return ((::System::Double(*)(::System::Double, ::System::Int32, ::System::MidpointRounding))((::PBYTE)hIl2Cpp + SYSTEM_MATH_INTERNALROUND_OFFSET))(value, digits, mode);
		}

		static ::System::Double InternalTruncate(::System::Double d)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_INTERNALTRUNCATE_OFFSET))(d);
		}

		static ::System::Double Sin(::System::Double a)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_SIN_OFFSET))(a);
		}

		static ::System::Double Tan(::System::Double a)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_TAN_OFFSET))(a);
		}

		static ::System::Double Tanh(::System::Double value)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_TANH_OFFSET))(value);
		}

		static ::System::Double Round(::System::Double a)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ROUND_OFFSET))(a);
		}

		static ::System::Double Round_1(::System::Double value, ::System::Int32 digits)
		{
			return ((::System::Double(*)(::System::Double, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ROUND_1_OFFSET))(value, digits);
		}

		static ::System::Double Round_2(::System::Double value, ::System::MidpointRounding mode)
		{
			return ((::System::Double(*)(::System::Double, ::System::MidpointRounding))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ROUND_2_OFFSET))(value, mode);
		}

		static ::System::Double Round_3(::System::Double value, ::System::Int32 digits, ::System::MidpointRounding mode)
		{
			return ((::System::Double(*)(::System::Double, ::System::Int32, ::System::MidpointRounding))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ROUND_3_OFFSET))(value, digits, mode);
		}

		static ::System::Decimal Round_4(::System::Decimal d)
		{
			return ((::System::Decimal(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ROUND_4_OFFSET))(d);
		}

		static ::System::Decimal Round_5(::System::Decimal d, ::System::Int32 decimals)
		{
			return ((::System::Decimal(*)(::System::Decimal, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ROUND_5_OFFSET))(d, decimals);
		}

		static ::System::Decimal Round_6(::System::Decimal d, ::System::Int32 decimals, ::System::MidpointRounding mode)
		{
			return ((::System::Decimal(*)(::System::Decimal, ::System::Int32, ::System::MidpointRounding))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ROUND_6_OFFSET))(d, decimals, mode);
		}

		static ::System::Double SplitFractionDouble(::PVOID value)
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_MATH_SPLITFRACTIONDOUBLE_OFFSET))(value);
		}

		static ::System::Double Truncate(::System::Double d)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_TRUNCATE_OFFSET))(d);
		}

		static ::System::Double Sqrt(::System::Double d)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_SQRT_OFFSET))(d);
		}

		static ::System::Double Log(::System::Double d)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_LOG_OFFSET))(d);
		}

		static ::System::Double Log10(::System::Double d)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_LOG10_OFFSET))(d);
		}

		static ::System::Double Exp(::System::Double d)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_EXP_OFFSET))(d);
		}

		static ::System::Double Pow(::System::Double x, ::System::Double y)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_POW_OFFSET))(x, y);
		}

		static ::System::Int32 Abs(::System::Int32 value)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ABS_OFFSET))(value);
		}

		static ::System::Int32 AbsHelper(::System::Int32 value)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ABSHELPER_OFFSET))(value);
		}

		static ::System::Int64 Abs_1(::System::Int64 value)
		{
			return ((::System::Int64(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ABS_1_OFFSET))(value);
		}

		static ::System::Int64 AbsHelper_1(::System::Int64 value)
		{
			return ((::System::Int64(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ABSHELPER_1_OFFSET))(value);
		}

		static ::System::Single Abs_2(::System::Single value)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ABS_2_OFFSET))(value);
		}

		static ::System::Double Abs_3(::System::Double value)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ABS_3_OFFSET))(value);
		}

		static ::System::Decimal Abs_4(::System::Decimal value)
		{
			return ((::System::Decimal(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ABS_4_OFFSET))(value);
		}

		static ::System::SByte Max(::System::SByte val1, ::System::SByte val2)
		{
			return ((::System::SByte(*)(::System::SByte, ::System::SByte))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_OFFSET))(val1, val2);
		}

		static ::System::Byte Max_1(::System::Byte val1, ::System::Byte val2)
		{
			return ((::System::Byte(*)(::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_1_OFFSET))(val1, val2);
		}

		static ::System::Int16 Max_2(::System::Int16 val1, ::System::Int16 val2)
		{
			return ((::System::Int16(*)(::System::Int16, ::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_2_OFFSET))(val1, val2);
		}

		static ::System::UInt16 Max_3(::System::UInt16 val1, ::System::UInt16 val2)
		{
			return ((::System::UInt16(*)(::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_3_OFFSET))(val1, val2);
		}

		static ::System::Int32 Max_4(::System::Int32 val1, ::System::Int32 val2)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_4_OFFSET))(val1, val2);
		}

		static ::System::UInt32 Max_5(::System::UInt32 val1, ::System::UInt32 val2)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_5_OFFSET))(val1, val2);
		}

		static ::System::Int64 Max_6(::System::Int64 val1, ::System::Int64 val2)
		{
			return ((::System::Int64(*)(::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_6_OFFSET))(val1, val2);
		}

		static ::System::UInt64 Max_7(::System::UInt64 val1, ::System::UInt64 val2)
		{
			return ((::System::UInt64(*)(::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_7_OFFSET))(val1, val2);
		}

		static ::System::Single Max_8(::System::Single val1, ::System::Single val2)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_8_OFFSET))(val1, val2);
		}

		static ::System::Double Max_9(::System::Double val1, ::System::Double val2)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_9_OFFSET))(val1, val2);
		}

		static ::System::Decimal Max_10(::System::Decimal val1, ::System::Decimal val2)
		{
			return ((::System::Decimal(*)(::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_10_OFFSET))(val1, val2);
		}

		static ::System::SByte Min(::System::SByte val1, ::System::SByte val2)
		{
			return ((::System::SByte(*)(::System::SByte, ::System::SByte))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_OFFSET))(val1, val2);
		}

		static ::System::Byte Min_1(::System::Byte val1, ::System::Byte val2)
		{
			return ((::System::Byte(*)(::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_1_OFFSET))(val1, val2);
		}

		static ::System::Int16 Min_2(::System::Int16 val1, ::System::Int16 val2)
		{
			return ((::System::Int16(*)(::System::Int16, ::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_2_OFFSET))(val1, val2);
		}

		static ::System::UInt16 Min_3(::System::UInt16 val1, ::System::UInt16 val2)
		{
			return ((::System::UInt16(*)(::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_3_OFFSET))(val1, val2);
		}

		static ::System::Int32 Min_4(::System::Int32 val1, ::System::Int32 val2)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_4_OFFSET))(val1, val2);
		}

		static ::System::UInt32 Min_5(::System::UInt32 val1, ::System::UInt32 val2)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_5_OFFSET))(val1, val2);
		}

		static ::System::Int64 Min_6(::System::Int64 val1, ::System::Int64 val2)
		{
			return ((::System::Int64(*)(::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_6_OFFSET))(val1, val2);
		}

		static ::System::UInt64 Min_7(::System::UInt64 val1, ::System::UInt64 val2)
		{
			return ((::System::UInt64(*)(::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_7_OFFSET))(val1, val2);
		}

		static ::System::Single Min_8(::System::Single val1, ::System::Single val2)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_8_OFFSET))(val1, val2);
		}

		static ::System::Double Min_9(::System::Double val1, ::System::Double val2)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_9_OFFSET))(val1, val2);
		}

		static ::System::Decimal Min_10(::System::Decimal val1, ::System::Decimal val2)
		{
			return ((::System::Decimal(*)(::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_10_OFFSET))(val1, val2);
		}

		static ::System::Double Log_1(::System::Double a, ::System::Double newBase)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_LOG_1_OFFSET))(a, newBase);
		}

		static ::System::Int32 Sign(::System::Int32 value)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_MATH_SIGN_OFFSET))(value);
		}

		static ::System::Int32 Sign_1(::System::Int64 value)
		{
			return ((::System::Int32(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_MATH_SIGN_1_OFFSET))(value);
		}

		static ::System::Int32 Sign_2(::System::Single value)
		{
			return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_MATH_SIGN_2_OFFSET))(value);
		}

		static ::System::Int32 Sign_3(::System::Double value)
		{
			return ((::System::Int32(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_SIGN_3_OFFSET))(value);
		}

		static ::System::Int32 DivRem(::System::Int32 a, ::System::Int32 b, ::System::Int32& result)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_MATH_DIVREM_OFFSET))(a, b, result);
		}
	};
}
