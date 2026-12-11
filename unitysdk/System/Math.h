#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MidpointRounding.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Decimal.h"

#define SYSTEM_MATH_ABS_1_OFFSET UNITYSDK_OFFSET(0x14357890)
#define SYSTEM_MATH_ABS_2_OFFSET UNITYSDK_OFFSET(0x14357920)
#define SYSTEM_MATH_ABS_3_OFFSET UNITYSDK_OFFSET(0x14357BD0)
#define SYSTEM_MATH_ABS_4_OFFSET UNITYSDK_OFFSET(0x143583F0)
#define SYSTEM_MATH_ABS_OFFSET UNITYSDK_OFFSET(0x14357470)
#define SYSTEM_MATH_ACOS_OFFSET UNITYSDK_OFFSET(0x14357E90)
#define SYSTEM_MATH_ASIN_OFFSET UNITYSDK_OFFSET(0x143583E0)
#define SYSTEM_MATH_ATAN2_OFFSET UNITYSDK_OFFSET(0x14358340)
#define SYSTEM_MATH_ATAN_OFFSET UNITYSDK_OFFSET(0x14357C80)
#define SYSTEM_MATH_CEILING_OFFSET UNITYSDK_OFFSET(0x143583D0)
#define SYSTEM_MATH_CLAMP_1_OFFSET UNITYSDK_OFFSET(0x14357D30)
#define SYSTEM_MATH_CLAMP_2_OFFSET UNITYSDK_OFFSET(0x14358300)
#define SYSTEM_MATH_CLAMP_3_OFFSET UNITYSDK_OFFSET(0x14358390)
#define SYSTEM_MATH_CLAMP_OFFSET UNITYSDK_OFFSET(0x14357A80)
#define SYSTEM_MATH_COS_OFFSET UNITYSDK_OFFSET(0x14357A00)
#define SYSTEM_MATH_DIVREM_OFFSET UNITYSDK_OFFSET(0x14358400)
#define SYSTEM_MATH_EXP_OFFSET UNITYSDK_OFFSET(0x14357530)
#define SYSTEM_MATH_FLOOR_1_OFFSET UNITYSDK_OFFSET(0x14357EA0)
#define SYSTEM_MATH_FLOOR_OFFSET UNITYSDK_OFFSET(0x14357D20)
#define SYSTEM_MATH_LOG10_OFFSET UNITYSDK_OFFSET(0x14358330)
#define SYSTEM_MATH_LOG_1_OFFSET UNITYSDK_OFFSET(0x14357E80)
#define SYSTEM_MATH_LOG_OFFSET UNITYSDK_OFFSET(0x14357DC0)
#define SYSTEM_MATH_MAX_10_OFFSET UNITYSDK_OFFSET(0x143583C0)
#define SYSTEM_MATH_MAX_1_OFFSET UNITYSDK_OFFSET(0x14357590)
#define SYSTEM_MATH_MAX_2_OFFSET UNITYSDK_OFFSET(0x14357A40)
#define SYSTEM_MATH_MAX_3_OFFSET UNITYSDK_OFFSET(0x14357A50)
#define SYSTEM_MATH_MAX_4_OFFSET UNITYSDK_OFFSET(0x14357AC0)
#define SYSTEM_MATH_MAX_5_OFFSET UNITYSDK_OFFSET(0x14357AE0)
#define SYSTEM_MATH_MAX_6_OFFSET UNITYSDK_OFFSET(0x14357DB0)
#define SYSTEM_MATH_MAX_7_OFFSET UNITYSDK_OFFSET(0x14357F30)
#define SYSTEM_MATH_MAX_8_OFFSET UNITYSDK_OFFSET(0x14358280)
#define SYSTEM_MATH_MAX_9_OFFSET UNITYSDK_OFFSET(0x14358360)
#define SYSTEM_MATH_MAX_OFFSET UNITYSDK_OFFSET(0x14357540)
#define SYSTEM_MATH_MIN_10_OFFSET UNITYSDK_OFFSET(0x14358270)
#define SYSTEM_MATH_MIN_1_OFFSET UNITYSDK_OFFSET(0x14357870)
#define SYSTEM_MATH_MIN_2_OFFSET UNITYSDK_OFFSET(0x14357A10)
#define SYSTEM_MATH_MIN_3_OFFSET UNITYSDK_OFFSET(0x14357AD0)
#define SYSTEM_MATH_MIN_4_OFFSET UNITYSDK_OFFSET(0x14357C20)
#define SYSTEM_MATH_MIN_5_OFFSET UNITYSDK_OFFSET(0x14357D60)
#define SYSTEM_MATH_MIN_6_OFFSET UNITYSDK_OFFSET(0x14357D70)
#define SYSTEM_MATH_MIN_7_OFFSET UNITYSDK_OFFSET(0x1433A7F0)
#define SYSTEM_MATH_MIN_8_OFFSET UNITYSDK_OFFSET(0x143581C0)
#define SYSTEM_MATH_MIN_9_OFFSET UNITYSDK_OFFSET(0x143581D0)
#define SYSTEM_MATH_MIN_OFFSET UNITYSDK_OFFSET(0x14357580)
#define SYSTEM_MATH_MODF_OFFSET UNITYSDK_OFFSET(0x14357DA0)
#define SYSTEM_MATH_POW_OFFSET UNITYSDK_OFFSET(0x14357F40)
#define SYSTEM_MATH_ROUND_1_OFFSET UNITYSDK_OFFSET(0x14357AF0)
#define SYSTEM_MATH_ROUND_2_OFFSET UNITYSDK_OFFSET(0x14357E70)
#define SYSTEM_MATH_ROUND_3_OFFSET UNITYSDK_OFFSET(0x14358120)
#define SYSTEM_MATH_ROUND_4_OFFSET UNITYSDK_OFFSET(0x143575B0)
#define SYSTEM_MATH_ROUND_OFFSET UNITYSDK_OFFSET(0x143575A0)
#define SYSTEM_MATH_SIGN_1_OFFSET UNITYSDK_OFFSET(0x143581E0)
#define SYSTEM_MATH_SIGN_2_OFFSET UNITYSDK_OFFSET(0x14358350)
#define SYSTEM_MATH_SIGN_3_OFFSET UNITYSDK_OFFSET(0x14358370)
#define SYSTEM_MATH_SIGN_OFFSET UNITYSDK_OFFSET(0x14357960)
#define SYSTEM_MATH_SIN_OFFSET UNITYSDK_OFFSET(0x14357C90)
#define SYSTEM_MATH_SQRT_OFFSET UNITYSDK_OFFSET(0x14357560)
#define SYSTEM_MATH_TAN_OFFSET UNITYSDK_OFFSET(0x143582F0)
#define SYSTEM_MATH_THROWABSOVERFLOW_OFFSET UNITYSDK_OFFSET(0x143578E0)
#define SYSTEM_MATH_TRUNCATE_1_OFFSET UNITYSDK_OFFSET(0x14357D80)
#define SYSTEM_MATH_TRUNCATE_OFFSET UNITYSDK_OFFSET(0x14357480)
#define SYSTEM_MATH__CCTOR_OFFSET UNITYSDK_OFFSET(0x14357CA0)

namespace System
{
	inline static constexpr unsigned int Math_TypeDefinitionIndex = 43090;

	class Math : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Double>** StaticGet_roundPower10Double()
		{
			return (::Il2CppArray<::System::Double>**)Il2CppClass::FromTypeDefinitionIndex(Math_TypeDefinitionIndex)->GetStaticField(0x2CCB0, 2);
		}
		static ::System::Double* StaticGet_doubleRoundLimit()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(Math_TypeDefinitionIndex)->GetStaticField(0xD398, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_MATH__CCTOR_OFFSET))();
		}

		static ::System::Double Abs(::System::Double E195662459BB85EA)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ABS_OFFSET))(E195662459BB85EA);
		}

		static ::System::Decimal Truncate(::System::Decimal AA42009FA25CF70C)
		{
			return ((::System::Decimal(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_MATH_TRUNCATE_OFFSET))(AA42009FA25CF70C);
		}

		static ::System::Double Exp(::System::Double AA42009FA25CF70C)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_EXP_OFFSET))(AA42009FA25CF70C);
		}

		static ::System::Single Max(::System::Single FFD93A666AA6B5AC, ::System::Single EC8B8980795B71AF)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::Double Sqrt(::System::Double AA42009FA25CF70C)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_SQRT_OFFSET))(AA42009FA25CF70C);
		}

		static ::System::Int64 Min(::System::Int64 FFD93A666AA6B5AC, ::System::Int64 EC8B8980795B71AF)
		{
			return ((::System::Int64(*)(::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::SByte Max_1(::System::SByte FFD93A666AA6B5AC, ::System::SByte EC8B8980795B71AF)
		{
			return ((::System::SByte(*)(::System::SByte, ::System::SByte))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_1_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::Double Round(::System::Double E195662459BB85EA, ::System::MidpointRounding AD0883B4E44D676B)
		{
			return ((::System::Double(*)(::System::Double, ::System::MidpointRounding))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ROUND_OFFSET))(E195662459BB85EA, AD0883B4E44D676B);
		}

		static ::System::Single Min_1(::System::Single FFD93A666AA6B5AC, ::System::Single EC8B8980795B71AF)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_1_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::Int32 Abs_1(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ABS_1_OFFSET))(E195662459BB85EA);
		}

		static ::System::Decimal Abs_2(::System::Decimal E195662459BB85EA)
		{
			return ((::System::Decimal(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ABS_2_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 Sign(::System::Double E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_SIGN_OFFSET))(E195662459BB85EA);
		}

		static ::System::Double Cos(::System::Double AA42009FA25CF70C)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_COS_OFFSET))(AA42009FA25CF70C);
		}

		static ::System::Double Min_2(::System::Double FFD93A666AA6B5AC, ::System::Double EC8B8980795B71AF)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_2_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::UInt32 Max_2(::System::UInt32 FFD93A666AA6B5AC, ::System::UInt32 EC8B8980795B71AF)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_2_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::Double Max_3(::System::Double FFD93A666AA6B5AC, ::System::Double EC8B8980795B71AF)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_3_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::Double Clamp(::System::Double E195662459BB85EA, ::System::Double B04B9FAB8C0083C9, ::System::Double BE5CF0C79E86B7E6)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_CLAMP_OFFSET))(E195662459BB85EA, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		static ::System::Int16 Max_4(::System::Int16 FFD93A666AA6B5AC, ::System::Int16 EC8B8980795B71AF)
		{
			return ((::System::Int16(*)(::System::Int16, ::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_4_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::UInt64 Min_3(::System::UInt64 FFD93A666AA6B5AC, ::System::UInt64 EC8B8980795B71AF)
		{
			return ((::System::UInt64(*)(::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_3_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::UInt64 Max_5(::System::UInt64 FFD93A666AA6B5AC, ::System::UInt64 EC8B8980795B71AF)
		{
			return ((::System::UInt64(*)(::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_5_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::Decimal Round_1(::System::Decimal AA42009FA25CF70C)
		{
			return ((::System::Decimal(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ROUND_1_OFFSET))(AA42009FA25CF70C);
		}

		static ::System::Int64 Abs_3(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Int64(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ABS_3_OFFSET))(E195662459BB85EA);
		}

		static ::System::Decimal Min_4(::System::Decimal FFD93A666AA6B5AC, ::System::Decimal EC8B8980795B71AF)
		{
			return ((::System::Decimal(*)(::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_4_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::Void ThrowAbsOverflow()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_MATH_THROWABSOVERFLOW_OFFSET))();
		}

		static ::System::Double Atan(::System::Double AA42009FA25CF70C)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ATAN_OFFSET))(AA42009FA25CF70C);
		}

		static ::System::Double Sin(::System::Double BF834F5665C88EA2)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_SIN_OFFSET))(BF834F5665C88EA2);
		}

		static ::System::Double Floor(::System::Double AA42009FA25CF70C)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_FLOOR_OFFSET))(AA42009FA25CF70C);
		}

		static ::System::Int32 Clamp_1(::System::Int32 E195662459BB85EA, ::System::Int32 B04B9FAB8C0083C9, ::System::Int32 BE5CF0C79E86B7E6)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_MATH_CLAMP_1_OFFSET))(E195662459BB85EA, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		static ::System::Int16 Min_5(::System::Int16 FFD93A666AA6B5AC, ::System::Int16 EC8B8980795B71AF)
		{
			return ((::System::Int16(*)(::System::Int16, ::System::Int16))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_5_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::SByte Min_6(::System::SByte FFD93A666AA6B5AC, ::System::SByte EC8B8980795B71AF)
		{
			return ((::System::SByte(*)(::System::SByte, ::System::SByte))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_6_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::Double Truncate_1(::System::Double AA42009FA25CF70C)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_TRUNCATE_1_OFFSET))(AA42009FA25CF70C);
		}

		static ::System::Byte Max_6(::System::Byte FFD93A666AA6B5AC, ::System::Byte EC8B8980795B71AF)
		{
			return ((::System::Byte(*)(::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_6_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::Double Log(::System::Double BF834F5665C88EA2, ::System::Double B5A422A31AB53BE3)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_LOG_OFFSET))(BF834F5665C88EA2, B5A422A31AB53BE3);
		}

		static ::System::Double Round_2(::System::Double E195662459BB85EA, ::System::Int32 BB005DE2F98DE661)
		{
			return ((::System::Double(*)(::System::Double, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ROUND_2_OFFSET))(E195662459BB85EA, BB005DE2F98DE661);
		}

		static ::System::Int32 Min_7(::System::Int32 FFD93A666AA6B5AC, ::System::Int32 EC8B8980795B71AF)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_7_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::Double ModF(::System::Double EFF1A49B2A0B062F, ::PVOID A68A31CD68A82E71)
		{
			return ((::System::Double(*)(::System::Double, ::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MODF_OFFSET))(EFF1A49B2A0B062F, A68A31CD68A82E71);
		}

		static ::System::Double Log_1(::System::Double AA42009FA25CF70C)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_LOG_1_OFFSET))(AA42009FA25CF70C);
		}

		static ::System::Double Acos(::System::Double AA42009FA25CF70C)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ACOS_OFFSET))(AA42009FA25CF70C);
		}

		static ::System::Decimal Floor_1(::System::Decimal AA42009FA25CF70C)
		{
			return ((::System::Decimal(*)(::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_MATH_FLOOR_1_OFFSET))(AA42009FA25CF70C);
		}

		static ::System::Int32 Max_7(::System::Int32 FFD93A666AA6B5AC, ::System::Int32 EC8B8980795B71AF)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_7_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::Double Pow(::System::Double EFF1A49B2A0B062F, ::System::Double B2FA2A8D8BA6CCE4)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_POW_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		static ::System::Double Round_3(::System::Double BF834F5665C88EA2)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ROUND_3_OFFSET))(BF834F5665C88EA2);
		}

		static ::System::Byte Min_8(::System::Byte FFD93A666AA6B5AC, ::System::Byte EC8B8980795B71AF)
		{
			return ((::System::Byte(*)(::System::Byte, ::System::Byte))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_8_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::UInt32 Min_9(::System::UInt32 FFD93A666AA6B5AC, ::System::UInt32 EC8B8980795B71AF)
		{
			return ((::System::UInt32(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_9_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::Int32 Sign_1(::System::Single E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_MATH_SIGN_1_OFFSET))(E195662459BB85EA);
		}

		static ::System::UInt16 Min_10(::System::UInt16 FFD93A666AA6B5AC, ::System::UInt16 EC8B8980795B71AF)
		{
			return ((::System::UInt16(*)(::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MIN_10_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::Decimal Max_8(::System::Decimal FFD93A666AA6B5AC, ::System::Decimal EC8B8980795B71AF)
		{
			return ((::System::Decimal(*)(::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_8_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::Double Tan(::System::Double BF834F5665C88EA2)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_TAN_OFFSET))(BF834F5665C88EA2);
		}

		static ::System::UInt64 Clamp_2(::System::UInt64 E195662459BB85EA, ::System::UInt64 B04B9FAB8C0083C9, ::System::UInt64 BE5CF0C79E86B7E6)
		{
			return ((::System::UInt64(*)(::System::UInt64, ::System::UInt64, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_MATH_CLAMP_2_OFFSET))(E195662459BB85EA, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		static ::System::Double Log10(::System::Double AA42009FA25CF70C)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_LOG10_OFFSET))(AA42009FA25CF70C);
		}

		static ::System::Double Atan2(::System::Double B2FA2A8D8BA6CCE4, ::System::Double EFF1A49B2A0B062F)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ATAN2_OFFSET))(B2FA2A8D8BA6CCE4, EFF1A49B2A0B062F);
		}

		static ::System::Int32 Sign_2(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_MATH_SIGN_2_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int64 Max_9(::System::Int64 FFD93A666AA6B5AC, ::System::Int64 EC8B8980795B71AF)
		{
			return ((::System::Int64(*)(::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_9_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::Int32 Sign_3(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_MATH_SIGN_3_OFFSET))(E195662459BB85EA);
		}

		static ::System::Single Clamp_3(::System::Single E195662459BB85EA, ::System::Single B04B9FAB8C0083C9, ::System::Single BE5CF0C79E86B7E6)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_MATH_CLAMP_3_OFFSET))(E195662459BB85EA, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		static ::System::UInt16 Max_10(::System::UInt16 FFD93A666AA6B5AC, ::System::UInt16 EC8B8980795B71AF)
		{
			return ((::System::UInt16(*)(::System::UInt16, ::System::UInt16))((::PBYTE)hIl2Cpp + SYSTEM_MATH_MAX_10_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}

		static ::System::Double Ceiling(::System::Double BF834F5665C88EA2)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_CEILING_OFFSET))(BF834F5665C88EA2);
		}

		static ::System::Double Asin(::System::Double AA42009FA25CF70C)
		{
			return ((::System::Double(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ASIN_OFFSET))(AA42009FA25CF70C);
		}

		static ::System::Double Round_4(::System::Double E195662459BB85EA, ::System::Int32 BB005DE2F98DE661, ::System::MidpointRounding AD0883B4E44D676B)
		{
			return ((::System::Double(*)(::System::Double, ::System::Int32, ::System::MidpointRounding))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ROUND_4_OFFSET))(E195662459BB85EA, BB005DE2F98DE661, AD0883B4E44D676B);
		}

		static ::System::Single Abs_4(::System::Single E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_MATH_ABS_4_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 DivRem(::System::Int32 BF834F5665C88EA2, ::System::Int32 E127E220E7FA5ED0, ::System::Int32& EA4F97DD668BF1E6)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_MATH_DIVREM_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, EA4F97DD668BF1E6);
		}
	};
}
