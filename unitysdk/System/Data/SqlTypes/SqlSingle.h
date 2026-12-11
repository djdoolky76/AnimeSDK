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

#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_COMPARETO_1_OFFSET UNITYSDK_OFFSET(0x147385B0)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_COMPARETO_OFFSET UNITYSDK_OFFSET(0x147384F0)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14739D70)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14739B30)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_GETXSDTYPE_OFFSET UNITYSDK_OFFSET(0x1473A480)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x147391C0)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x147391D0)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x1473A5E0)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x1473A080)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x1473A2C0)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x14739960)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14739FB0)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x147396B0)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x147397C0)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x14738B60)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0x14738CE0)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_IMPLICIT_3_OFFSET UNITYSDK_OFFSET(0x14738EC0)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_IMPLICIT_4_OFFSET UNITYSDK_OFFSET(0x14739230)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_IMPLICIT_5_OFFSET UNITYSDK_OFFSET(0x14739380)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_IMPLICIT_6_OFFSET UNITYSDK_OFFSET(0x1473A1B0)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x14738960)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x147395F0)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x14739490)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x14739C10)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x14739880)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_GETSCHEMA_OFFSET UNITYSDK_OFFSET(0x14739290)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_READXML_OFFSET UNITYSDK_OFFSET(0x1473A4F0)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_WRITEXML_OFFSET UNITYSDK_OFFSET(0x14739080)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_TOSQLDOUBLE_OFFSET UNITYSDK_OFFSET(0x1473A420)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x147392A0)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14739B10)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14739480)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14738E00)
#define SYSTEM_DATA_SQLTYPES_SQLSINGLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14738B00)

namespace System::Data::SqlTypes
{
	inline static constexpr unsigned int SqlSingle_TypeDefinitionIndex = 53985;

	struct alignas(4) SqlSingle
	{
		static ::System::Data::SqlTypes::SqlSingle* StaticGet_Null()
		{
			return (::System::Data::SqlTypes::SqlSingle*)Il2CppClass::FromTypeDefinitionIndex(SqlSingle_TypeDefinitionIndex)->GetStaticField(0xA1F0, 1);
		}
		static ::System::Data::SqlTypes::SqlSingle* StaticGet_Zero()
		{
			return (::System::Data::SqlTypes::SqlSingle*)Il2CppClass::FromTypeDefinitionIndex(SqlSingle_TypeDefinitionIndex)->GetStaticField(0xA1F8, 1);
		}
		static ::System::Data::SqlTypes::SqlSingle* StaticGet_MinValue()
		{
			return (::System::Data::SqlTypes::SqlSingle*)Il2CppClass::FromTypeDefinitionIndex(SqlSingle_TypeDefinitionIndex)->GetStaticField(0xA200, 1);
		}
		static ::System::Data::SqlTypes::SqlSingle* StaticGet_MaxValue()
		{
			return (::System::Data::SqlTypes::SqlSingle*)Il2CppClass::FromTypeDefinitionIndex(SqlSingle_TypeDefinitionIndex)->GetStaticField(0xA208, 1);
		}
		::System::Boolean _fNotNull; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single _value; // 0x14

		::System::Void _ctor(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_1(::System::Boolean ED3DE96406C1BED7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE__CTOR_1_OFFSET))(this, ED3DE96406C1BED7);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_2(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE__CTOR_2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CompareTo(::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_COMPARETO_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Data::SqlTypes::SqlSingle op_Implicit(::System::Data::SqlTypes::SqlInt32 EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlSingle(*)(::System::Data::SqlTypes::SqlInt32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_IMPLICIT_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlSingle op_Implicit_1(::System::Data::SqlTypes::SqlInt16 EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlSingle(*)(::System::Data::SqlTypes::SqlInt16))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_IMPLICIT_1_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlSingle op_Implicit_2(::System::Data::SqlTypes::SqlDecimal EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlSingle(*)(::System::Data::SqlTypes::SqlDecimal))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_IMPLICIT_2_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlSingle op_Implicit_3(::System::Data::SqlTypes::SqlMoney EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlSingle(*)(::System::Data::SqlTypes::SqlMoney))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_IMPLICIT_3_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		::System::Void System_Xml_Serialization_IXmlSerializable_WriteXml(::System::Xml::XmlWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_WRITEXML_OFFSET))(this, B206610914361C19);
		}

		::System::Single get_Value()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_GET_VALUE_OFFSET))(this);
		}

		/*
		static ::System::Data::SqlTypes::SqlSingle op_Implicit_4(::System::Single EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlSingle(*)(::System::Single))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_IMPLICIT_4_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		::System::Boolean get_IsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_GET_ISNULL_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchema* System_Xml_Serialization_IXmlSerializable_GetSchema()
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_GETSCHEMA_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Data::SqlTypes::SqlSingle op_Implicit_5(::System::Data::SqlTypes::SqlByte EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlSingle(*)(::System::Data::SqlTypes::SqlByte))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_IMPLICIT_5_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlSingle op_Multiply(::System::Data::SqlTypes::SqlSingle EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlSingle B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlSingle(*)(::System::Data::SqlTypes::SqlSingle, ::System::Data::SqlTypes::SqlSingle))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_MULTIPLY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlBoolean op_LessThan(::System::Data::SqlTypes::SqlSingle EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlSingle B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlBoolean(*)(::System::Data::SqlTypes::SqlSingle, ::System::Data::SqlTypes::SqlSingle))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_LESSTHAN_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlSingle op_Explicit(::System::Data::SqlTypes::SqlDouble EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlSingle(*)(::System::Data::SqlTypes::SqlDouble))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_EXPLICIT_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlBoolean op_GreaterThan(::System::Data::SqlTypes::SqlSingle EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlSingle B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlBoolean(*)(::System::Data::SqlTypes::SqlSingle, ::System::Data::SqlTypes::SqlSingle))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_GREATERTHAN_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlSingle op_UnaryNegation(::System::Data::SqlTypes::SqlSingle EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlSingle(*)(::System::Data::SqlTypes::SqlSingle))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_UNARYNEGATION_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlSingle op_Division(::System::Data::SqlTypes::SqlSingle EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlSingle B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlSingle(*)(::System::Data::SqlTypes::SqlSingle, ::System::Data::SqlTypes::SqlSingle))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_DIVISION_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Data::SqlTypes::SqlSingle op_Subtraction(::System::Data::SqlTypes::SqlSingle EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlSingle B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlSingle(*)(::System::Data::SqlTypes::SqlSingle, ::System::Data::SqlTypes::SqlSingle))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_SUBTRACTION_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_EQUALS_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Data::SqlTypes::SqlBoolean LessThan(::System::Data::SqlTypes::SqlSingle EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlSingle B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlBoolean(*)(::System::Data::SqlTypes::SqlSingle, ::System::Data::SqlTypes::SqlSingle))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_LESSTHAN_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::System::Int32 CompareTo_1(::System::Data::SqlTypes::SqlSingle E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Data::SqlTypes::SqlSingle))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_COMPARETO_1_OFFSET))(this, E195662459BB85EA);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlSingle op_Implicit_6(::System::Data::SqlTypes::SqlInt64 EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlSingle(*)(::System::Data::SqlTypes::SqlInt64))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_IMPLICIT_6_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlSingle op_Addition(::System::Data::SqlTypes::SqlSingle EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlSingle B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlSingle(*)(::System::Data::SqlTypes::SqlSingle, ::System::Data::SqlTypes::SqlSingle))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_ADDITION_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlBoolean op_Equality(::System::Data::SqlTypes::SqlSingle EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlSingle B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlBoolean(*)(::System::Data::SqlTypes::SqlSingle, ::System::Data::SqlTypes::SqlSingle))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::System::Data::SqlTypes::SqlDouble ToSqlDouble()
		{
			return ((::System::Data::SqlTypes::SqlDouble(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_TOSQLDOUBLE_OFFSET))(this);
		}
		*/

		static ::System::Xml::XmlQualifiedName* GetXsdType(::System::Xml::Schema::XmlSchemaSet* F3C6A6F48AD69050)
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::System::Xml::Schema::XmlSchemaSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_GETXSDTYPE_OFFSET))(F3C6A6F48AD69050);
		}

		::System::Void System_Xml_Serialization_IXmlSerializable_ReadXml(::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_READXML_OFFSET))(this, E7463CBF5EA2F720);
		}

		/*
		static ::System::Data::SqlTypes::SqlBoolean GreaterThan(::System::Data::SqlTypes::SqlSingle EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlSingle B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlBoolean(*)(::System::Data::SqlTypes::SqlSingle, ::System::Data::SqlTypes::SqlSingle))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSINGLE_GREATERTHAN_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
