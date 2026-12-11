#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }

#define CINEMACHINE_CLIPPERLIB_INT128_EQUALS_OFFSET UNITYSDK_OFFSET(0xD865C10)
#define CINEMACHINE_CLIPPERLIB_INT128_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xD865C70)
#define CINEMACHINE_CLIPPERLIB_INT128_INT128MUL_OFFSET UNITYSDK_OFFSET(0xD865CC0)
#define CINEMACHINE_CLIPPERLIB_INT128_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0xD865B80)
#define CINEMACHINE_CLIPPERLIB_INT128_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0xD865C90)
#define CINEMACHINE_CLIPPERLIB_INT128__CTOR_OFFSET UNITYSDK_OFFSET(0xD865B70)

namespace Cinemachine
{
	inline static constexpr unsigned int ClipperLib_Int128_TypeDefinitionIndex = 57020;

	struct alignas(4) ClipperLib_Int128
	{
		::System::Int64 hi; // 0x10
		::System::UInt64 lo; // 0x18

		::System::Void _ctor(::System::Int64 FD3FE608FD6211CB, ::System::UInt64 EBE37CCD1BB7F8FF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64, ::System::UInt64))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_INT128__CTOR_OFFSET))(this, FD3FE608FD6211CB, EBE37CCD1BB7F8FF);
		}

		/*
		static ::System::Boolean op_Equality(::Cinemachine::ClipperLib_Int128 FFD93A666AA6B5AC, ::Cinemachine::ClipperLib_Int128 EC8B8980795B71AF)
		{
			return ((::System::Boolean(*)(::Cinemachine::ClipperLib_Int128, ::Cinemachine::ClipperLib_Int128))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_INT128_OP_EQUALITY_OFFSET))(FFD93A666AA6B5AC, EC8B8980795B71AF);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_INT128_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_INT128_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::Cinemachine::ClipperLib_Int128 op_UnaryNegation(::Cinemachine::ClipperLib_Int128 B46EDD121193FFAE)
		{
			return ((::Cinemachine::ClipperLib_Int128(*)(::Cinemachine::ClipperLib_Int128))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_INT128_OP_UNARYNEGATION_OFFSET))(B46EDD121193FFAE);
		}
		*/

		/*
		static ::Cinemachine::ClipperLib_Int128 Int128Mul(::System::Int64 AFCA99D64D1661F2, ::System::Int64 F80D0E884F6BF686)
		{
			return ((::Cinemachine::ClipperLib_Int128(*)(::System::Int64, ::System::Int64))((::PBYTE)hIl2Cpp + CINEMACHINE_CLIPPERLIB_INT128_INT128MUL_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/
	};
}
