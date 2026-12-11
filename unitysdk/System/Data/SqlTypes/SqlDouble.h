#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Data/SqlTypes/SqlBoolean.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml { class XmlReader; }
namespace System::Xml { class XmlWriter; }
namespace System::Xml::Schema { class XmlSchema; }
namespace System::Xml::Schema { class XmlSchemaSet; }

#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_COMPARETO_1_OFFSET UNITYSDK_OFFSET(0x1467D6C0)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1467C000)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1467CF00)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1467D420)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_GETXSDTYPE_OFFSET UNITYSDK_OFFSET(0x1467DE00)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x1467C390)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1467D3C0)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x1467CBC0)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x1467DB50)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x1467C900)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x1467D1A0)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1467D0E0)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x1467C450)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x1467BCE0)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0x1467BE70)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_IMPLICIT_3_OFFSET UNITYSDK_OFFSET(0x1467C500)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_IMPLICIT_4_OFFSET UNITYSDK_OFFSET(0x1467C690)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_IMPLICIT_5_OFFSET UNITYSDK_OFFSET(0x1467C800)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_IMPLICIT_6_OFFSET UNITYSDK_OFFSET(0x1467D790)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_IMPLICIT_7_OFFSET UNITYSDK_OFFSET(0x1467DA80)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1467B870)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x1467C3A0)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x1467DC50)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x1467D520)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x1467CCC0)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_GETSCHEMA_OFFSET UNITYSDK_OFFSET(0x1467DDF0)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_READXML_OFFSET UNITYSDK_OFFSET(0x1467D990)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_WRITEXML_OFFSET UNITYSDK_OFFSET(0x1467CDC0)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_TOSQLSINGLE_OFFSET UNITYSDK_OFFSET(0x1467DAF0)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1467CAD0)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1467BC60)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1467BC00)
#define SYSTEM_DATA_SQLTYPES_SQLDOUBLE__CTOR_OFFSET UNITYSDK_OFFSET(0x1467BCD0)

namespace System::Data::SqlTypes
{
	inline static constexpr unsigned int SqlDouble_TypeDefinitionIndex = 53892;

	struct alignas(4) SqlDouble
	{
		static ::System::Data::SqlTypes::SqlDouble* StaticGet_Null()
		{
			return (::System::Data::SqlTypes::SqlDouble*)Il2CppClass::FromTypeDefinitionIndex(SqlDouble_TypeDefinitionIndex)->GetStaticField(0xA158, 1);
		}
		static ::System::Data::SqlTypes::SqlDouble* StaticGet_MaxValue()
		{
			return (::System::Data::SqlTypes::SqlDouble*)Il2CppClass::FromTypeDefinitionIndex(SqlDouble_TypeDefinitionIndex)->GetStaticField(0xA168, 1);
		}
		static ::System::Data::SqlTypes::SqlDouble* StaticGet_MinValue()
		{
			return (::System::Data::SqlTypes::SqlDouble*)Il2CppClass::FromTypeDefinitionIndex(SqlDouble_TypeDefinitionIndex)->GetStaticField(0xA178, 1);
		}
		static ::System::Data::SqlTypes::SqlDouble* StaticGet_Zero()
		{
			return (::System::Data::SqlTypes::SqlDouble*)Il2CppClass::FromTypeDefinitionIndex(SqlDouble_TypeDefinitionIndex)->GetStaticField(0xA188, 1);
		}
		::System::Boolean m_fNotNull; // 0x10
		::System::Byte _padding0[0x7];
		::System::Double m_value; // 0x18

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Boolean ED3DE96406C1BED7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE__CTOR_OFFSET))(this, ED3DE96406C1BED7);
		}

		::System::Void _ctor_1(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE__CTOR_1_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Data::SqlTypes::SqlDouble op_Implicit(::System::Data::SqlTypes::SqlDecimal EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlDouble(*)(::System::Data::SqlTypes::SqlDecimal))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_IMPLICIT_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlDouble op_Implicit_1(::System::Data::SqlTypes::SqlSingle EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlDouble(*)(::System::Data::SqlTypes::SqlSingle))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_IMPLICIT_1_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlDouble op_Implicit_2(::System::Data::SqlTypes::SqlInt16 EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlDouble(*)(::System::Data::SqlTypes::SqlInt16))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_IMPLICIT_2_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		/*
		::System::Int32 CompareTo(::System::Data::SqlTypes::SqlDouble E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Data::SqlTypes::SqlDouble))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_COMPARETO_OFFSET))(this, E195662459BB85EA);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlDouble op_Implicit_3(::System::Data::SqlTypes::SqlInt32 EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlDouble(*)(::System::Data::SqlTypes::SqlInt32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_IMPLICIT_3_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlDouble op_Implicit_4(::System::Data::SqlTypes::SqlByte EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlDouble(*)(::System::Data::SqlTypes::SqlByte))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_IMPLICIT_4_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlDouble op_Implicit_5(::System::Data::SqlTypes::SqlMoney EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlDouble(*)(::System::Data::SqlTypes::SqlMoney))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_IMPLICIT_5_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlDouble op_Addition(::System::Data::SqlTypes::SqlDouble EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlDouble B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlDouble(*)(::System::Data::SqlTypes::SqlDouble, ::System::Data::SqlTypes::SqlDouble))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_ADDITION_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlBoolean op_GreaterThan(::System::Data::SqlTypes::SqlDouble EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlDouble B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlBoolean(*)(::System::Data::SqlTypes::SqlDouble, ::System::Data::SqlTypes::SqlDouble))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_GREATERTHAN_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Data::SqlTypes::SqlBoolean GreaterThan(::System::Data::SqlTypes::SqlDouble EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlDouble B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlBoolean(*)(::System::Data::SqlTypes::SqlDouble, ::System::Data::SqlTypes::SqlDouble))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_GREATERTHAN_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlDouble op_UnaryNegation(::System::Data::SqlTypes::SqlDouble EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlDouble(*)(::System::Data::SqlTypes::SqlDouble))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_UNARYNEGATION_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		::System::Boolean get_IsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_GET_ISNULL_OFFSET))(this);
		}

		::System::Void System_Xml_Serialization_IXmlSerializable_WriteXml(::System::Xml::XmlWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_WRITEXML_OFFSET))(this, B206610914361C19);
		}

		::System::Boolean Equals(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_EQUALS_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Data::SqlTypes::SqlDouble op_Division(::System::Data::SqlTypes::SqlDouble EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlDouble B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlDouble(*)(::System::Data::SqlTypes::SqlDouble, ::System::Data::SqlTypes::SqlDouble))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_DIVISION_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlBoolean op_Equality(::System::Data::SqlTypes::SqlDouble EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlDouble B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlBoolean(*)(::System::Data::SqlTypes::SqlDouble, ::System::Data::SqlTypes::SqlDouble))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Double get_Value()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_GET_VALUE_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Data::SqlTypes::SqlDouble op_Subtraction(::System::Data::SqlTypes::SqlDouble EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlDouble B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlDouble(*)(::System::Data::SqlTypes::SqlDouble, ::System::Data::SqlTypes::SqlDouble))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_SUBTRACTION_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 CompareTo_1(::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_COMPARETO_1_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Data::SqlTypes::SqlDouble op_Implicit_6(::System::Data::SqlTypes::SqlInt64 EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlDouble(*)(::System::Data::SqlTypes::SqlInt64))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_IMPLICIT_6_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		::System::Void System_Xml_Serialization_IXmlSerializable_ReadXml(::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_READXML_OFFSET))(this, E7463CBF5EA2F720);
		}

		/*
		static ::System::Data::SqlTypes::SqlDouble op_Implicit_7(::System::Double EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlDouble(*)(::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_IMPLICIT_7_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		/*
		::System::Data::SqlTypes::SqlSingle ToSqlSingle()
		{
			return ((::System::Data::SqlTypes::SqlSingle(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_TOSQLSINGLE_OFFSET))(this);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlBoolean LessThan(::System::Data::SqlTypes::SqlDouble EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlDouble B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlBoolean(*)(::System::Data::SqlTypes::SqlDouble, ::System::Data::SqlTypes::SqlDouble))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_LESSTHAN_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlDouble op_Multiply(::System::Data::SqlTypes::SqlDouble EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlDouble B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlDouble(*)(::System::Data::SqlTypes::SqlDouble, ::System::Data::SqlTypes::SqlDouble))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_MULTIPLY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Xml::Schema::XmlSchema* System_Xml_Serialization_IXmlSerializable_GetSchema()
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_GETSCHEMA_OFFSET))(this);
		}

		static ::System::Xml::XmlQualifiedName* GetXsdType(::System::Xml::Schema::XmlSchemaSet* F3C6A6F48AD69050)
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::System::Xml::Schema::XmlSchemaSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_GETXSDTYPE_OFFSET))(F3C6A6F48AD69050);
		}

		/*
		static ::System::Data::SqlTypes::SqlBoolean op_LessThan(::System::Data::SqlTypes::SqlDouble EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlDouble B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlBoolean(*)(::System::Data::SqlTypes::SqlDouble, ::System::Data::SqlTypes::SqlDouble))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLDOUBLE_OP_LESSTHAN_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
