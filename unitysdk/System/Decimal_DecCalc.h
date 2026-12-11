#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Decimal_DecCalc_RoundingMode.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Decimal_DecCalc_Buf12.h"
#include "unitysdk/System/Decimal_DecCalc_Buf16.h"

namespace System { class Object; }

#define SYSTEM_DECIMAL_DECCALC_ADD32TO96_OFFSET UNITYSDK_OFFSET(0x143CB000)
#define SYSTEM_DECIMAL_DECCALC_DECADDSUB_OFFSET UNITYSDK_OFFSET(0x143C5BB0)
#define SYSTEM_DECIMAL_DECCALC_DECDIVMOD1E9_OFFSET UNITYSDK_OFFSET(0x143C93B0)
#define SYSTEM_DECIMAL_DECCALC_DIV128BY96_OFFSET UNITYSDK_OFFSET(0x143CA450)
#define SYSTEM_DECIMAL_DECCALC_DIV96BY32_OFFSET UNITYSDK_OFFSET(0x143CA020)
#define SYSTEM_DECIMAL_DECCALC_DIV96BY64_OFFSET UNITYSDK_OFFSET(0x143CA380)
#define SYSTEM_DECIMAL_DECCALC_DIV96BYCONST_OFFSET UNITYSDK_OFFSET(0x143CA0D0)
#define SYSTEM_DECIMAL_DECCALC_DIVBYCONST_OFFSET UNITYSDK_OFFSET(0x143CAE40)
#define SYSTEM_DECIMAL_DECCALC_GETEXPONENT_1_OFFSET UNITYSDK_OFFSET(0x143C9ED0)
#define SYSTEM_DECIMAL_DECCALC_GETEXPONENT_OFFSET UNITYSDK_OFFSET(0x143C9EC0)
#define SYSTEM_DECIMAL_DECCALC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x143C6F80)
#define SYSTEM_DECIMAL_DECCALC_GET_HIGH_OFFSET UNITYSDK_OFFSET(0x143C9E30)
#define SYSTEM_DECIMAL_DECCALC_GET_ISNEGATIVE_OFFSET UNITYSDK_OFFSET(0x143C9E90)
#define SYSTEM_DECIMAL_DECCALC_GET_LOW64_OFFSET UNITYSDK_OFFSET(0x143C9EA0)
#define SYSTEM_DECIMAL_DECCALC_GET_LOW_OFFSET UNITYSDK_OFFSET(0x143C9E50)
#define SYSTEM_DECIMAL_DECCALC_GET_MID_OFFSET UNITYSDK_OFFSET(0x143C9E70)
#define SYSTEM_DECIMAL_DECCALC_INCREASESCALE64_OFFSET UNITYSDK_OFFSET(0x143CA5E0)
#define SYSTEM_DECIMAL_DECCALC_INCREASESCALE_OFFSET UNITYSDK_OFFSET(0x143CA570)
#define SYSTEM_DECIMAL_DECCALC_INTERNALROUND_OFFSET UNITYSDK_OFFSET(0x143C4C30)
#define SYSTEM_DECIMAL_DECCALC_LEADINGZEROCOUNT_OFFSET UNITYSDK_OFFSET(0x143CAEA0)
#define SYSTEM_DECIMAL_DECCALC_OVERFLOWUNSCALE_OFFSET UNITYSDK_OFFSET(0x143CAF10)
#define SYSTEM_DECIMAL_DECCALC_SCALERESULT_OFFSET UNITYSDK_OFFSET(0x143CA630)
#define SYSTEM_DECIMAL_DECCALC_SEARCHSCALE_OFFSET UNITYSDK_OFFSET(0x143CB020)
#define SYSTEM_DECIMAL_DECCALC_SET_HIGH_OFFSET UNITYSDK_OFFSET(0x143C9E40)
#define SYSTEM_DECIMAL_DECCALC_SET_LOW64_OFFSET UNITYSDK_OFFSET(0x143C9EB0)
#define SYSTEM_DECIMAL_DECCALC_SET_LOW_OFFSET UNITYSDK_OFFSET(0x143C9E60)
#define SYSTEM_DECIMAL_DECCALC_SET_MID_OFFSET UNITYSDK_OFFSET(0x143C9E80)
#define SYSTEM_DECIMAL_DECCALC_UINT32X32TO64_OFFSET UNITYSDK_OFFSET(0x143C9EE0)
#define SYSTEM_DECIMAL_DECCALC_UINT64X64TO128_OFFSET UNITYSDK_OFFSET(0x143C9EF0)
#define SYSTEM_DECIMAL_DECCALC_UNSCALE_OFFSET UNITYSDK_OFFSET(0x143CA110)
#define SYSTEM_DECIMAL_DECCALC_VARDECCMPSUB_OFFSET UNITYSDK_OFFSET(0x143CB1E0)
#define SYSTEM_DECIMAL_DECCALC_VARDECCMP_OFFSET UNITYSDK_OFFSET(0x143C5600)
#define SYSTEM_DECIMAL_DECCALC_VARDECDIV_OFFSET UNITYSDK_OFFSET(0x143C73B0)
#define SYSTEM_DECIMAL_DECCALC_VARDECFROMR4_OFFSET UNITYSDK_OFFSET(0x143C5060)
#define SYSTEM_DECIMAL_DECCALC_VARDECFROMR8_OFFSET UNITYSDK_OFFSET(0x143C8D40)
#define SYSTEM_DECIMAL_DECCALC_VARDECMUL_OFFSET UNITYSDK_OFFSET(0x143C6650)
#define SYSTEM_DECIMAL_DECCALC_VARR4FROMDEC_OFFSET UNITYSDK_OFFSET(0x143C9DF0)
#define SYSTEM_DECIMAL_DECCALC_VARR8FROMDEC_OFFSET UNITYSDK_OFFSET(0x143C5A60)
#define SYSTEM_DECIMAL_DECCALC__CCTOR_OFFSET UNITYSDK_OFFSET(0x143CB380)

namespace System
{
	inline static constexpr unsigned int Decimal_DecCalc_TypeDefinitionIndex = 43420;

	struct alignas(4) Decimal_DecCalc
	{
		static ::Il2CppArray<::System::Object*>** StaticGet_PowerOvflValues()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(Decimal_DecCalc_TypeDefinitionIndex)->GetStaticField(0x2CE28, 2);
		}
		static ::Il2CppArray<::System::UInt32>** StaticGet_s_powers10()
		{
			return (::Il2CppArray<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(Decimal_DecCalc_TypeDefinitionIndex)->GetStaticField(0x2CE30, 2);
		}
		static ::Il2CppArray<::System::Double>** StaticGet_s_doublePowers10()
		{
			return (::Il2CppArray<::System::Double>**)Il2CppClass::FromTypeDefinitionIndex(Decimal_DecCalc_TypeDefinitionIndex)->GetStaticField(0x2CE38, 2);
		}
		static ::Il2CppArray<::System::UInt64>** StaticGet_s_ulongPowers10()
		{
			return (::Il2CppArray<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(Decimal_DecCalc_TypeDefinitionIndex)->GetStaticField(0x2CE40, 2);
		}
		::System::UInt32 uflags; // 0x10
		::System::UInt32 uhi; // 0x14
		::System::UInt32 ulo; // 0x18
		::System::UInt64 ulomidLE; // 0x18
		::System::UInt32 umid; // 0x1C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC__CCTOR_OFFSET))();
		}

		::System::UInt32 get_High()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_GET_HIGH_OFFSET))(this);
		}

		::System::Void set_High(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_SET_HIGH_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Low()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_GET_LOW_OFFSET))(this);
		}

		::System::Void set_Low(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_SET_LOW_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Mid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_GET_MID_OFFSET))(this);
		}

		::System::Void set_Mid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_SET_MID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsNegative()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_GET_ISNEGATIVE_OFFSET))(this);
		}

		::System::UInt64 get_Low64()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_GET_LOW64_OFFSET))(this);
		}

		::System::Void set_Low64(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_SET_LOW64_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::UInt32 GetExponent(::System::Single F90DB48AA708249E)
		{
			return ((::System::UInt32(*)(::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_GETEXPONENT_OFFSET))(F90DB48AA708249E);
		}

		static ::System::UInt32 GetExponent_1(::System::Double AA42009FA25CF70C)
		{
			return ((::System::UInt32(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_GETEXPONENT_1_OFFSET))(AA42009FA25CF70C);
		}

		static ::System::UInt64 UInt32x32To64(::System::UInt32 BF834F5665C88EA2, ::System::UInt32 E127E220E7FA5ED0)
		{
			return ((::System::UInt64(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_UINT32X32TO64_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		/*
		static ::System::Void UInt64x64To128(::System::UInt64 BF834F5665C88EA2, ::System::UInt64 E127E220E7FA5ED0, ::System::Decimal_DecCalc& EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::UInt64, ::System::UInt64, ::System::Decimal_DecCalc&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_UINT64X64TO128_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, EA4F97DD668BF1E6);
		}
		*/

		static ::System::UInt32 Div96By32(::System::Decimal_DecCalc_Buf12& E17E17EF2A3A6790, ::System::UInt32 B8C2AF85F7C86ED2)
		{
			return ((::System::UInt32(*)(::System::Decimal_DecCalc_Buf12&, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_DIV96BY32_OFFSET))(E17E17EF2A3A6790, B8C2AF85F7C86ED2);
		}

		static ::System::Boolean Div96ByConst(::System::UInt64& EB866EAD037FC3A8, ::System::UInt32& EA0AECCBDBA8F333, ::System::UInt32 E1576F5C083D90EF)
		{
			return ((::System::Boolean(*)(::System::UInt64&, ::System::UInt32&, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_DIV96BYCONST_OFFSET))(EB866EAD037FC3A8, EA0AECCBDBA8F333, E1576F5C083D90EF);
		}

		static ::System::Void Unscale(::System::UInt32& EA0AECCBDBA8F333, ::System::UInt64& EB866EAD037FC3A8, ::System::Int32& BE6B880A8A179B1B)
		{
			return ((::System::Void(*)(::System::UInt32&, ::System::UInt64&, ::System::Int32&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_UNSCALE_OFFSET))(EA0AECCBDBA8F333, EB866EAD037FC3A8, BE6B880A8A179B1B);
		}

		static ::System::UInt32 Div96By64(::System::Decimal_DecCalc_Buf12& E17E17EF2A3A6790, ::System::UInt64 B8C2AF85F7C86ED2)
		{
			return ((::System::UInt32(*)(::System::Decimal_DecCalc_Buf12&, ::System::UInt64))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_DIV96BY64_OFFSET))(E17E17EF2A3A6790, B8C2AF85F7C86ED2);
		}

		static ::System::UInt32 Div128By96(::System::Decimal_DecCalc_Buf16& E17E17EF2A3A6790, ::System::Decimal_DecCalc_Buf12& A30C9C382EFA0333)
		{
			return ((::System::UInt32(*)(::System::Decimal_DecCalc_Buf16&, ::System::Decimal_DecCalc_Buf12&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_DIV128BY96_OFFSET))(E17E17EF2A3A6790, A30C9C382EFA0333);
		}

		static ::System::UInt32 IncreaseScale(::System::Decimal_DecCalc_Buf12& E17E17EF2A3A6790, ::System::UInt32 BDB9F4A6F31EC6D2)
		{
			return ((::System::UInt32(*)(::System::Decimal_DecCalc_Buf12&, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_INCREASESCALE_OFFSET))(E17E17EF2A3A6790, BDB9F4A6F31EC6D2);
		}

		static ::System::Void IncreaseScale64(::System::Decimal_DecCalc_Buf12& E17E17EF2A3A6790, ::System::UInt32 BDB9F4A6F31EC6D2)
		{
			return ((::System::Void(*)(::System::Decimal_DecCalc_Buf12&, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_INCREASESCALE64_OFFSET))(E17E17EF2A3A6790, BDB9F4A6F31EC6D2);
		}

		static ::System::Int32 ScaleResult(::PVOID EA217B56CD7538BD, ::System::UInt32 ABE1C856B539F93E, ::System::Int32 BE6B880A8A179B1B)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_SCALERESULT_OFFSET))(EA217B56CD7538BD, ABE1C856B539F93E, BE6B880A8A179B1B);
		}

		static ::System::UInt32 DivByConst(::PVOID EA4F97DD668BF1E6, ::System::UInt32 ABE1C856B539F93E, ::System::UInt32& B9B97B8EA7687376, ::System::UInt32& F4EAAD9CC99EC5DB, ::System::UInt32 BDB9F4A6F31EC6D2)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32, ::System::UInt32&, ::System::UInt32&, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_DIVBYCONST_OFFSET))(EA4F97DD668BF1E6, ABE1C856B539F93E, B9B97B8EA7687376, F4EAAD9CC99EC5DB, BDB9F4A6F31EC6D2);
		}

		static ::System::Int32 LeadingZeroCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Int32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_LEADINGZEROCOUNT_OFFSET))(E195662459BB85EA);
		}

		static ::System::Int32 OverflowUnscale(::System::Decimal_DecCalc_Buf12& F2523250AB279EDD, ::System::Int32 BE6B880A8A179B1B, ::System::Boolean EEA7D42683BA9764)
		{
			return ((::System::Int32(*)(::System::Decimal_DecCalc_Buf12&, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_OVERFLOWUNSCALE_OFFSET))(F2523250AB279EDD, BE6B880A8A179B1B, EEA7D42683BA9764);
		}

		static ::System::Int32 SearchScale(::System::Decimal_DecCalc_Buf12& F2523250AB279EDD, ::System::Int32 BE6B880A8A179B1B)
		{
			return ((::System::Int32(*)(::System::Decimal_DecCalc_Buf12&, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_SEARCHSCALE_OFFSET))(F2523250AB279EDD, BE6B880A8A179B1B);
		}

		static ::System::Boolean Add32To96(::System::Decimal_DecCalc_Buf12& E17E17EF2A3A6790, ::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::System::Decimal_DecCalc_Buf12&, ::System::UInt32))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_ADD32TO96_OFFSET))(E17E17EF2A3A6790, E195662459BB85EA);
		}

		/*
		static ::System::Void DecAddSub(::System::Decimal_DecCalc& FCA512E1DAA6D971, ::System::Decimal_DecCalc& F3BBFF0F34D124B2, ::System::Boolean AD5AFC89DFD87C9E)
		{
			return ((::System::Void(*)(::System::Decimal_DecCalc&, ::System::Decimal_DecCalc&, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_DECADDSUB_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2, AD5AFC89DFD87C9E);
		}
		*/

		/*
		static ::System::Int32 VarDecCmp(::System::Decimal& FCA512E1DAA6D971, ::System::Decimal& F3BBFF0F34D124B2)
		{
			return ((::System::Int32(*)(::System::Decimal&, ::System::Decimal&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_VARDECCMP_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		/*
		static ::System::Int32 VarDecCmpSub(::System::Decimal& FCA512E1DAA6D971, ::System::Decimal& F3BBFF0F34D124B2)
		{
			return ((::System::Int32(*)(::System::Decimal&, ::System::Decimal&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_VARDECCMPSUB_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		/*
		static ::System::Void VarDecMul(::System::Decimal_DecCalc& FCA512E1DAA6D971, ::System::Decimal_DecCalc& F3BBFF0F34D124B2)
		{
			return ((::System::Void(*)(::System::Decimal_DecCalc&, ::System::Decimal_DecCalc&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_VARDECMUL_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		/*
		static ::System::Void VarDecFromR4(::System::Single ED98CF975E7FF3B0, ::System::Decimal_DecCalc& EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::Single, ::System::Decimal_DecCalc&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_VARDECFROMR4_OFFSET))(ED98CF975E7FF3B0, EA4F97DD668BF1E6);
		}
		*/

		/*
		static ::System::Void VarDecFromR8(::System::Double ED98CF975E7FF3B0, ::System::Decimal_DecCalc& EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::Double, ::System::Decimal_DecCalc&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_VARDECFROMR8_OFFSET))(ED98CF975E7FF3B0, EA4F97DD668BF1E6);
		}
		*/

		/*
		static ::System::Single VarR4FromDec(::System::Decimal& E195662459BB85EA)
		{
			return ((::System::Single(*)(::System::Decimal&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_VARR4FROMDEC_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::System::Double VarR8FromDec(::System::Decimal& E195662459BB85EA)
		{
			return ((::System::Double(*)(::System::Decimal&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_VARR8FROMDEC_OFFSET))(E195662459BB85EA);
		}
		*/

		/*
		static ::System::Int32 GetHashCode(::System::Decimal& AA42009FA25CF70C)
		{
			return ((::System::Int32(*)(::System::Decimal&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_GETHASHCODE_OFFSET))(AA42009FA25CF70C);
		}
		*/

		/*
		static ::System::Void VarDecDiv(::System::Decimal_DecCalc& FCA512E1DAA6D971, ::System::Decimal_DecCalc& F3BBFF0F34D124B2)
		{
			return ((::System::Void(*)(::System::Decimal_DecCalc&, ::System::Decimal_DecCalc&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_VARDECDIV_OFFSET))(FCA512E1DAA6D971, F3BBFF0F34D124B2);
		}
		*/

		/*
		static ::System::Void InternalRound(::System::Decimal_DecCalc& AA42009FA25CF70C, ::System::UInt32 BE6B880A8A179B1B, ::System::Decimal_DecCalc_RoundingMode AD0883B4E44D676B)
		{
			return ((::System::Void(*)(::System::Decimal_DecCalc&, ::System::UInt32, ::System::Decimal_DecCalc_RoundingMode))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_INTERNALROUND_OFFSET))(AA42009FA25CF70C, BE6B880A8A179B1B, AD0883B4E44D676B);
		}
		*/

		/*
		static ::System::UInt32 DecDivMod1E9(::System::Decimal_DecCalc& E195662459BB85EA)
		{
			return ((::System::UInt32(*)(::System::Decimal_DecCalc&))((::PBYTE)hIl2Cpp + SYSTEM_DECIMAL_DECCALC_DECDIVMOD1E9_OFFSET))(E195662459BB85EA);
		}
		*/
	};
}
