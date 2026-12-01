#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NodeGraph/VariantUnion_InternalUnionValue.h"
#include "unitysdk/NodeGraph/VariantUnion_VariantType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define NODEGRAPH_VARIANTUNION_CASTFROMOBJECT_OFFSET UNITYSDK_OFFSET(0x136B8430)
#define NODEGRAPH_VARIANTUNION_CASTFROM_1_OFFSET UNITYSDK_OFFSET(0x136B9210)
#define NODEGRAPH_VARIANTUNION_CHECKEDBOOL_OFFSET UNITYSDK_OFFSET(0x771C90)
#define NODEGRAPH_VARIANTUNION_CHECKEDDOUBLE_OFFSET UNITYSDK_OFFSET(0x771DF0)
#define NODEGRAPH_VARIANTUNION_CHECKEDFLOAT_OFFSET UNITYSDK_OFFSET(0x771DA0)
#define NODEGRAPH_VARIANTUNION_CHECKEDINT64_OFFSET UNITYSDK_OFFSET(0x771D40)
#define NODEGRAPH_VARIANTUNION_CHECKEDINT_OFFSET UNITYSDK_OFFSET(0x771CF0)
#define NODEGRAPH_VARIANTUNION_CHECKEDOBJECT_OFFSET UNITYSDK_OFFSET(0x771EA0)
#define NODEGRAPH_VARIANTUNION_CHECKEDSTRING_OFFSET UNITYSDK_OFFSET(0x771E40)
#define NODEGRAPH_VARIANTUNION_EQUALS_OFFSET UNITYSDK_OFFSET(0x771C60)
#define NODEGRAPH_VARIANTUNION_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x771C50)
#define NODEGRAPH_VARIANTUNION_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x387040)
#define NODEGRAPH_VARIANTUNION_GET_STRINGWITHTYPE_OFFSET UNITYSDK_OFFSET(0x771B30)
#define NODEGRAPH_VARIANTUNION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x387030)
#define NODEGRAPH_VARIANTUNION_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x136B8C30)
#define NODEGRAPH_VARIANTUNION_OP_IMPLICIT_10_OFFSET UNITYSDK_OFFSET(0x136B8A30)
#define NODEGRAPH_VARIANTUNION_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x136B8570)
#define NODEGRAPH_VARIANTUNION_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0x136B8610)
#define NODEGRAPH_VARIANTUNION_OP_IMPLICIT_3_OFFSET UNITYSDK_OFFSET(0x136B8690)
#define NODEGRAPH_VARIANTUNION_OP_IMPLICIT_4_OFFSET UNITYSDK_OFFSET(0x136B8720)
#define NODEGRAPH_VARIANTUNION_OP_IMPLICIT_5_OFFSET UNITYSDK_OFFSET(0x136B8790)
#define NODEGRAPH_VARIANTUNION_OP_IMPLICIT_6_OFFSET UNITYSDK_OFFSET(0x136B8840)
#define NODEGRAPH_VARIANTUNION_OP_IMPLICIT_7_OFFSET UNITYSDK_OFFSET(0x136B88E0)
#define NODEGRAPH_VARIANTUNION_OP_IMPLICIT_8_OFFSET UNITYSDK_OFFSET(0x136B8970)
#define NODEGRAPH_VARIANTUNION_OP_IMPLICIT_9_OFFSET UNITYSDK_OFFSET(0x136B89D0)
#define NODEGRAPH_VARIANTUNION_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x136B84C0)
#define NODEGRAPH_VARIANTUNION_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x136B9180)
#define NODEGRAPH_VARIANTUNION_TODOUBLE_OFFSET UNITYSDK_OFFSET(0x771AB0)
#define NODEGRAPH_VARIANTUNION_TOFLOAT_OFFSET UNITYSDK_OFFSET(0x771A40)
#define NODEGRAPH_VARIANTUNION_TOINT32_IGNORELONG_OFFSET UNITYSDK_OFFSET(0x771A20)
#define NODEGRAPH_VARIANTUNION_TOINT32_OFFSET UNITYSDK_OFFSET(0x7718D0)
#define NODEGRAPH_VARIANTUNION_TOINT64_OFFSET UNITYSDK_OFFSET(0x7719B0)
#define NODEGRAPH_VARIANTUNION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x771B20)
#define NODEGRAPH_VARIANTUNION_TOUINT32_IGNORELONG_OFFSET UNITYSDK_OFFSET(0x771A30)
#define NODEGRAPH_VARIANTUNION_TOUINT32_OFFSET UNITYSDK_OFFSET(0x771940)
#define NODEGRAPH_VARIANTUNION__CCTOR_OFFSET UNITYSDK_OFFSET(0x136B9750)
#define NODEGRAPH_VARIANTUNION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x771B70)
#define NODEGRAPH_VARIANTUNION__CTOR_2_OFFSET UNITYSDK_OFFSET(0x771BA0)
#define NODEGRAPH_VARIANTUNION__CTOR_3_OFFSET UNITYSDK_OFFSET(0x771BC0)
#define NODEGRAPH_VARIANTUNION__CTOR_4_OFFSET UNITYSDK_OFFSET(0x771BF0)
#define NODEGRAPH_VARIANTUNION__CTOR_5_OFFSET UNITYSDK_OFFSET(0x771C10)
#define NODEGRAPH_VARIANTUNION__CTOR_6_OFFSET UNITYSDK_OFFSET(0x771C30)
#define NODEGRAPH_VARIANTUNION__CTOR_OFFSET UNITYSDK_OFFSET(0x771B40)
#define NODEGRAPH_VARIANTUNION___BASE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x771F80)
#define NODEGRAPH_VARIANTUNION___BASE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x771EF0)

namespace NodeGraph
{
	inline static constexpr unsigned int VariantUnion_TypeDefinitionIndex = 43181;

	struct alignas(4) VariantUnion
	{
		static ::NodeGraph::VariantUnion* StaticGet_NullVariantUnion()
		{
			return (::NodeGraph::VariantUnion*)Il2CppClass::FromTypeDefinitionIndex(VariantUnion_TypeDefinitionIndex)->GetStaticField(0x375E0);
		}
		::NodeGraph::VariantUnion_InternalUnionValue _variantValue; // 0x10

		::System::Void _ctor(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION__CTOR_OFFSET))(this, value);
		}

		::System::Void _ctor_1(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION__CTOR_1_OFFSET))(this, value);
		}

		::System::Void _ctor_2(::System::Int64 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION__CTOR_2_OFFSET))(this, value);
		}

		::System::Void _ctor_3(::System::Single value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION__CTOR_3_OFFSET))(this, value);
		}

		::System::Void _ctor_4(::System::Double value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION__CTOR_4_OFFSET))(this, value);
		}

		::System::Void _ctor_5(::System::String* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION__CTOR_5_OFFSET))(this, value);
		}

		::System::Void _ctor_6(::System::Object* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION__CTOR_6_OFFSET))(this, value);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION__CCTOR_OFFSET))();
		}

		::NodeGraph::VariantUnion_VariantType get_Type()
		{
			return ((::NodeGraph::VariantUnion_VariantType(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_GET_TYPE_OFFSET))(this);
		}

		::System::Boolean get_IsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_GET_ISNULL_OFFSET))(this);
		}

		::System::Int32 ToInt32()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_TOINT32_OFFSET))(this);
		}

		::System::UInt32 ToUInt32()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_TOUINT32_OFFSET))(this);
		}

		::System::Int64 ToInt64()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_TOINT64_OFFSET))(this);
		}

		::System::Int32 ToInt32_IgnoreLong()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_TOINT32_IGNORELONG_OFFSET))(this);
		}

		::System::UInt32 ToUInt32_IgnoreLong()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_TOUINT32_IGNORELONG_OFFSET))(this);
		}

		::System::Single ToFloat()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_TOFLOAT_OFFSET))(this);
		}

		::System::Double ToDouble()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_TODOUBLE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_TOSTRING_OFFSET))(this);
		}

		::System::String* get_StringWithType()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_GET_STRINGWITHTYPE_OFFSET))(this);
		}

		/*
		static ::NodeGraph::VariantUnion CastFromObject(::System::Object* value)
		{
			return ((::NodeGraph::VariantUnion(*)(::System::Object*))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_CASTFROMOBJECT_OFFSET))(value);
		}
		*/

		/*
		static ::NodeGraph::VariantUnion op_Implicit(::System::Boolean value)
		{
			return ((::NodeGraph::VariantUnion(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_OP_IMPLICIT_OFFSET))(value);
		}
		*/

		/*
		static ::NodeGraph::VariantUnion op_Implicit_1(::System::Int32 value)
		{
			return ((::NodeGraph::VariantUnion(*)(::System::Int32))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_OP_IMPLICIT_1_OFFSET))(value);
		}
		*/

		/*
		static ::NodeGraph::VariantUnion op_Implicit_2(::System::UInt32 value)
		{
			return ((::NodeGraph::VariantUnion(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_OP_IMPLICIT_2_OFFSET))(value);
		}
		*/

		/*
		static ::NodeGraph::VariantUnion op_Implicit_3(::System::Int64 value)
		{
			return ((::NodeGraph::VariantUnion(*)(::System::Int64))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_OP_IMPLICIT_3_OFFSET))(value);
		}
		*/

		/*
		static ::NodeGraph::VariantUnion op_Implicit_4(::System::UInt64 value)
		{
			return ((::NodeGraph::VariantUnion(*)(::System::UInt64))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_OP_IMPLICIT_4_OFFSET))(value);
		}
		*/

		/*
		static ::NodeGraph::VariantUnion op_Implicit_5(::System::Single value)
		{
			return ((::NodeGraph::VariantUnion(*)(::System::Single))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_OP_IMPLICIT_5_OFFSET))(value);
		}
		*/

		/*
		static ::NodeGraph::VariantUnion op_Implicit_6(::System::Double value)
		{
			return ((::NodeGraph::VariantUnion(*)(::System::Double))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_OP_IMPLICIT_6_OFFSET))(value);
		}
		*/

		/*
		static ::NodeGraph::VariantUnion op_Implicit_7(::System::String* value)
		{
			return ((::NodeGraph::VariantUnion(*)(::System::String*))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_OP_IMPLICIT_7_OFFSET))(value);
		}
		*/

		/*
		static ::System::Int32 op_Implicit_8(::NodeGraph::VariantUnion value)
		{
			return ((::System::Int32(*)(::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_OP_IMPLICIT_8_OFFSET))(value);
		}
		*/

		/*
		static ::System::UInt32 op_Implicit_9(::NodeGraph::VariantUnion value)
		{
			return ((::System::UInt32(*)(::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_OP_IMPLICIT_9_OFFSET))(value);
		}
		*/

		/*
		static ::System::Int64 op_Implicit_10(::NodeGraph::VariantUnion value)
		{
			return ((::System::Int64(*)(::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_OP_IMPLICIT_10_OFFSET))(value);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::NodeGraph::VariantUnion a, ::NodeGraph::VariantUnion b)
		{
			return ((::System::Boolean(*)(::NodeGraph::VariantUnion, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_OP_EQUALITY_OFFSET))(a, b);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::NodeGraph::VariantUnion a, ::NodeGraph::VariantUnion b)
		{
			return ((::System::Boolean(*)(::NodeGraph::VariantUnion, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_OP_INEQUALITY_OFFSET))(a, b);
		}
		*/

		/*
		::System::Boolean Equals(::NodeGraph::VariantUnion other)
		{
			return ((::System::Boolean(*)(::PVOID, ::NodeGraph::VariantUnion))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_EQUALS_OFFSET))(this, other);
		}
		*/

		/*
		static ::NodeGraph::VariantUnion CastFrom_1(::NodeGraph::VariantUnion_VariantType type, ::System::String* value)
		{
			return ((::NodeGraph::VariantUnion(*)(::NodeGraph::VariantUnion_VariantType, ::System::String*))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_CASTFROM_1_OFFSET))(type, value);
		}
		*/

		::System::Boolean CheckedBool()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_CHECKEDBOOL_OFFSET))(this);
		}

		::System::Int32 CheckedInt()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_CHECKEDINT_OFFSET))(this);
		}

		::System::Int64 CheckedInt64()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_CHECKEDINT64_OFFSET))(this);
		}

		::System::Single CheckedFloat()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_CHECKEDFLOAT_OFFSET))(this);
		}

		::System::Double CheckedDouble()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_CHECKEDDOUBLE_OFFSET))(this);
		}

		::System::String* CheckedString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_CHECKEDSTRING_OFFSET))(this);
		}

		::System::Object* CheckedObject()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION_CHECKEDOBJECT_OFFSET))(this);
		}

		::System::String* __base_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION___BASE_TOSTRING_OFFSET))(this);
		}

		::System::Int32 __base_GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NODEGRAPH_VARIANTUNION___BASE_GETHASHCODE_OFFSET))(this);
		}
	};
}
