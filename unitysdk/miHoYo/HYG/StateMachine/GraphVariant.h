#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float2.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/miHoYo/HYG/StateMachine/GraphVariant_ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_ASBOOLUNCHECKED_OFFSET UNITYSDK_OFFSET(0x13D246D0)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_ASFLOATUNCHECKED_OFFSET UNITYSDK_OFFSET(0x13D24F60)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_ASINTUNCHECKED_OFFSET UNITYSDK_OFFSET(0x13D244D0)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x13D253B0)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_EQUALS_OFFSET UNITYSDK_OFFSET(0x13D24820)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x13D252C0)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_BOOL_OFFSET UNITYSDK_OFFSET(0x13D24720)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_FLOAT2_OFFSET UNITYSDK_OFFSET(0x13D24610)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_FLOAT3_OFFSET UNITYSDK_OFFSET(0x13D24E70)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_FLOAT_OFFSET UNITYSDK_OFFSET(0x13D24530)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_INT_OFFSET UNITYSDK_OFFSET(0x13D24C40)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_LONG_OFFSET UNITYSDK_OFFSET(0x13D24AC0)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_SHORT_OFFSET UNITYSDK_OFFSET(0x13D24DC0)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_UINT_OFFSET UNITYSDK_OFFSET(0x13D24B90)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_ULONG_OFFSET UNITYSDK_OFFSET(0x13D24A00)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_USHORT_OFFSET UNITYSDK_OFFSET(0x13D24D10)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x13D247C0)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0x13D247F0)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_3_OFFSET UNITYSDK_OFFSET(0x13D24F90)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_4_OFFSET UNITYSDK_OFFSET(0x13D25380)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_5_OFFSET UNITYSDK_OFFSET(0x13D25430)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_6_OFFSET UNITYSDK_OFFSET(0x13D25450)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_7_OFFSET UNITYSDK_OFFSET(0x13D25490)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_8_OFFSET UNITYSDK_OFFSET(0x13D254B0)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_9_OFFSET UNITYSDK_OFFSET(0x13D254D0)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x13D24500)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_BOOL_OFFSET UNITYSDK_OFFSET(0x13D24520)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_FLOAT2_OFFSET UNITYSDK_OFFSET(0x13D25420)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_FLOAT3_OFFSET UNITYSDK_OFFSET(0x13D25470)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_FLOAT_OFFSET UNITYSDK_OFFSET(0x13D24F50)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_INT_OFFSET UNITYSDK_OFFSET(0x13D24810)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_LONG_OFFSET UNITYSDK_OFFSET(0x13D25410)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_SHORT_OFFSET UNITYSDK_OFFSET(0x13D24FB0)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_UINT_OFFSET UNITYSDK_OFFSET(0x13D24710)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_ULONG_OFFSET UNITYSDK_OFFSET(0x13D247E0)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_USHORT_OFFSET UNITYSDK_OFFSET(0x13D253A0)
#define MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13D24FC0)

namespace miHoYo::HYG::StateMachine
{
	inline static constexpr unsigned int GraphVariant_TypeDefinitionIndex = 60965;

	struct alignas(4) GraphVariant
	{
		::miHoYo::HYG::StateMachine::GraphVariant_ValueType Type; // 0x10
		::System::Boolean _bool; // 0x11
		::System::Int32 _int; // 0x11
		::System::Int64 _long; // 0x11
		::System::Single _float; // 0x11
		::Unity::Mathematics::float2 _float2; // 0x11
		::Unity::Mathematics::float3 _float3; // 0x11

		::System::Int32 AsIntUnchecked()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_ASINTUNCHECKED_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::StateMachine::GraphVariant op_Implicit(::System::Boolean F90DB48AA708249E)
		{
			return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_OFFSET))(F90DB48AA708249E);
		}
		*/

		::System::Single get_Float()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_FLOAT_OFFSET))(this);
		}

		::Unity::Mathematics::float2 get_Float2()
		{
			return ((::Unity::Mathematics::float2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_FLOAT2_OFFSET))(this);
		}

		::System::Boolean AsBoolUnchecked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_ASBOOLUNCHECKED_OFFSET))(this);
		}

		::System::Void set_UInt(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_UINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_Bool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_BOOL_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::StateMachine::GraphVariant op_Implicit_1(::System::UInt64 F90DB48AA708249E)
		{
			return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_1_OFFSET))(F90DB48AA708249E);
		}
		*/

		/*
		static ::miHoYo::HYG::StateMachine::GraphVariant op_Implicit_2(::System::Int32 F90DB48AA708249E)
		{
			return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_2_OFFSET))(F90DB48AA708249E);
		}
		*/

		/*
		::System::Boolean Equals(::miHoYo::HYG::StateMachine::GraphVariant EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::StateMachine::GraphVariant))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void set_Float(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_FLOAT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single AsFloatUnchecked()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_ASFLOATUNCHECKED_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::StateMachine::GraphVariant op_Implicit_3(::System::Int16 F90DB48AA708249E)
		{
			return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::System::Int16))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_3_OFFSET))(F90DB48AA708249E);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::StateMachine::GraphVariant op_Implicit_4(::System::UInt16 F90DB48AA708249E)
		{
			return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::System::UInt16))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_4_OFFSET))(F90DB48AA708249E);
		}
		*/

		::System::Void set_UShort(::System::UInt16 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt16))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_USHORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void set_Long(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_LONG_OFFSET))(this, E195662459BB85EA);
		}

		::Unity::Mathematics::float3 get_Float3()
		{
			return ((::Unity::Mathematics::float3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_FLOAT3_OFFSET))(this);
		}

		::System::UInt64 get_ULong()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_ULONG_OFFSET))(this);
		}

		::System::Void set_Float2(::Unity::Mathematics::float2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_FLOAT2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Int(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_INT_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::miHoYo::HYG::StateMachine::GraphVariant op_Implicit_5(::System::UInt32 F90DB48AA708249E)
		{
			return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_5_OFFSET))(F90DB48AA708249E);
		}
		*/

		::System::UInt32 get_UInt()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_UINT_OFFSET))(this);
		}

		::System::Int32 get_Int()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_INT_OFFSET))(this);
		}

		::System::Void set_Bool(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_BOOL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int16 get_Short()
		{
			return ((::System::Int16(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_SHORT_OFFSET))(this);
		}

		::System::Int64 get_Long()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_LONG_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::StateMachine::GraphVariant op_Implicit_6(::Unity::Mathematics::float2 F90DB48AA708249E)
		{
			return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::Unity::Mathematics::float2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_6_OFFSET))(F90DB48AA708249E);
		}
		*/

		::System::Void set_Float3(::Unity::Mathematics::float3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_FLOAT3_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::miHoYo::HYG::StateMachine::GraphVariant op_Implicit_7(::System::Int64 F90DB48AA708249E)
		{
			return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_7_OFFSET))(F90DB48AA708249E);
		}
		*/

		::System::Void set_Short(::System::Int16 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int16))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_SHORT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt16 get_UShort()
		{
			return ((::System::UInt16(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_GET_USHORT_OFFSET))(this);
		}

		::System::Void set_ULong(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_SET_ULONG_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::miHoYo::HYG::StateMachine::GraphVariant op_Implicit_8(::System::Single F90DB48AA708249E)
		{
			return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_8_OFFSET))(F90DB48AA708249E);
		}
		*/

		/*
		static ::miHoYo::HYG::StateMachine::GraphVariant op_Implicit_9(::Unity::Mathematics::float3 F90DB48AA708249E)
		{
			return ((::miHoYo::HYG::StateMachine::GraphVariant(*)(::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_STATEMACHINE_GRAPHVARIANT_OP_IMPLICIT_9_OFFSET))(F90DB48AA708249E);
		}
		*/
	};
}
