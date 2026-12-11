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

#define SYSTEM_DATA_SQLTYPES_SQLINT32_COMPARETO_1_OFFSET UNITYSDK_OFFSET(0x147597E0)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_COMPARETO_OFFSET UNITYSDK_OFFSET(0x147591A0)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_EQUALS_OFFSET UNITYSDK_OFFSET(0x14757FF0)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14758AA0)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_GETXSDTYPE_OFFSET UNITYSDK_OFFSET(0x14758450)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x14738A70)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x14738A80)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x14758D30)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x14759530)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x14758880)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_OP_DIVISION_OFFSET UNITYSDK_OFFSET(0x14758F00)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14758210)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x147585E0)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_OP_GREATERTHAN_OFFSET UNITYSDK_OFFSET(0x14758E50)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x14759090)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_OP_IMPLICIT_2_OFFSET UNITYSDK_OFFSET(0x147597D0)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x14757E80)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_OP_LESSTHAN_OFFSET UNITYSDK_OFFSET(0x14758530)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x14759650)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_OP_SUBTRACTION_OFFSET UNITYSDK_OFFSET(0x147582C0)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_OP_UNARYNEGATION_OFFSET UNITYSDK_OFFSET(0x14758A00)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_SAMESIGNINT_OFFSET UNITYSDK_OFFSET(0x14758440)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_GETSCHEMA_OFFSET UNITYSDK_OFFSET(0x147584C0)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_READXML_OFFSET UNITYSDK_OFFSET(0x14758750)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_WRITEXML_OFFSET UNITYSDK_OFFSET(0x14758B80)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_TOSQLDOUBLE_OFFSET UNITYSDK_OFFSET(0x14757E20)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_TOSQLINT64_OFFSET UNITYSDK_OFFSET(0x14757F90)
#define SYSTEM_DATA_SQLTYPES_SQLINT32_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14758CC0)
#define SYSTEM_DATA_SQLTYPES_SQLINT32__CCTOR_OFFSET UNITYSDK_OFFSET(0x147584D0)
#define SYSTEM_DATA_SQLTYPES_SQLINT32__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14758520)
#define SYSTEM_DATA_SQLTYPES_SQLINT32__CTOR_OFFSET UNITYSDK_OFFSET(0x14757F80)

namespace System::Data::SqlTypes
{
	inline static constexpr unsigned int SqlInt32_TypeDefinitionIndex = 54004;

	struct alignas(4) SqlInt32
	{
		static ::System::Data::SqlTypes::SqlInt32* StaticGet_MinValue()
		{
			return (::System::Data::SqlTypes::SqlInt32*)Il2CppClass::FromTypeDefinitionIndex(SqlInt32_TypeDefinitionIndex)->GetStaticField(0xA378, 1);
		}
		static ::System::Data::SqlTypes::SqlInt32* StaticGet_Null()
		{
			return (::System::Data::SqlTypes::SqlInt32*)Il2CppClass::FromTypeDefinitionIndex(SqlInt32_TypeDefinitionIndex)->GetStaticField(0xA380, 1);
		}
		static ::System::Data::SqlTypes::SqlInt32* StaticGet_MaxValue()
		{
			return (::System::Data::SqlTypes::SqlInt32*)Il2CppClass::FromTypeDefinitionIndex(SqlInt32_TypeDefinitionIndex)->GetStaticField(0xA388, 1);
		}
		static ::System::Data::SqlTypes::SqlInt32* StaticGet_Zero()
		{
			return (::System::Data::SqlTypes::SqlInt32*)Il2CppClass::FromTypeDefinitionIndex(SqlInt32_TypeDefinitionIndex)->GetStaticField(0xA390, 1);
		}
		static ::System::Int64* StaticGet_s_iIntMin()
		{
			return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(SqlInt32_TypeDefinitionIndex)->GetStaticField(0xA398, 1);
		}
		static ::System::Int64* StaticGet_s_lBitNotIntMax()
		{
			return (::System::Int64*)Il2CppClass::FromTypeDefinitionIndex(SqlInt32_TypeDefinitionIndex)->GetStaticField(0xA3A0, 1);
		}
		::System::Boolean m_fNotNull; // 0x10
		::System::Byte _padding0[0x3];
		::System::Int32 m_value; // 0x14

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_1(::System::Boolean ED3DE96406C1BED7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32__CTOR_1_OFFSET))(this, ED3DE96406C1BED7);
		}

		/*
		::System::Data::SqlTypes::SqlDouble ToSqlDouble()
		{
			return ((::System::Data::SqlTypes::SqlDouble(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_TOSQLDOUBLE_OFFSET))(this);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlInt32 op_Implicit(::System::Data::SqlTypes::SqlInt16 EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlInt32(*)(::System::Data::SqlTypes::SqlInt16))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_OP_IMPLICIT_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		/*
		::System::Data::SqlTypes::SqlInt64 ToSqlInt64()
		{
			return ((::System::Data::SqlTypes::SqlInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_TOSQLINT64_OFFSET))(this);
		}
		*/

		::System::Boolean Equals(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_EQUALS_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Data::SqlTypes::SqlInt32 op_Subtraction(::System::Data::SqlTypes::SqlInt32 EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlInt32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlInt32(*)(::System::Data::SqlTypes::SqlInt32, ::System::Data::SqlTypes::SqlInt32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_OP_SUBTRACTION_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Xml::XmlQualifiedName* GetXsdType(::System::Xml::Schema::XmlSchemaSet* F3C6A6F48AD69050)
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::System::Xml::Schema::XmlSchemaSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_GETXSDTYPE_OFFSET))(F3C6A6F48AD69050);
		}

		::System::Xml::Schema::XmlSchema* System_Xml_Serialization_IXmlSerializable_GetSchema()
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_GETSCHEMA_OFFSET))(this);
		}

		/*
		static ::System::Data::SqlTypes::SqlBoolean op_LessThan(::System::Data::SqlTypes::SqlInt32 EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlInt32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlBoolean(*)(::System::Data::SqlTypes::SqlInt32, ::System::Data::SqlTypes::SqlInt32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_OP_LESSTHAN_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlInt32 op_Explicit(::System::Data::SqlTypes::SqlInt64 EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlInt32(*)(::System::Data::SqlTypes::SqlInt64))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_OP_EXPLICIT_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		::System::Void System_Xml_Serialization_IXmlSerializable_ReadXml(::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_READXML_OFFSET))(this, E7463CBF5EA2F720);
		}

		/*
		static ::System::Data::SqlTypes::SqlInt32 op_Addition(::System::Data::SqlTypes::SqlInt32 EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlInt32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlInt32(*)(::System::Data::SqlTypes::SqlInt32, ::System::Data::SqlTypes::SqlInt32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_OP_ADDITION_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlInt32 op_UnaryNegation(::System::Data::SqlTypes::SqlInt32 EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlInt32(*)(::System::Data::SqlTypes::SqlInt32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_OP_UNARYNEGATION_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		::System::Boolean get_IsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_GET_ISNULL_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_GETHASHCODE_OFFSET))(this);
		}

		::System::Void System_Xml_Serialization_IXmlSerializable_WriteXml(::System::Xml::XmlWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_WRITEXML_OFFSET))(this, B206610914361C19);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Data::SqlTypes::SqlBoolean GreaterThan(::System::Data::SqlTypes::SqlInt32 EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlInt32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlBoolean(*)(::System::Data::SqlTypes::SqlInt32, ::System::Data::SqlTypes::SqlInt32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_GREATERTHAN_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlInt32 op_Division(::System::Data::SqlTypes::SqlInt32 EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlInt32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlInt32(*)(::System::Data::SqlTypes::SqlInt32, ::System::Data::SqlTypes::SqlInt32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_OP_DIVISION_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlBoolean op_Equality(::System::Data::SqlTypes::SqlInt32 EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlInt32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlBoolean(*)(::System::Data::SqlTypes::SqlInt32, ::System::Data::SqlTypes::SqlInt32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlInt32 op_Implicit_1(::System::Data::SqlTypes::SqlByte EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlInt32(*)(::System::Data::SqlTypes::SqlByte))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_OP_IMPLICIT_1_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		/*
		::System::Int32 CompareTo(::System::Data::SqlTypes::SqlInt32 E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Data::SqlTypes::SqlInt32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_COMPARETO_OFFSET))(this, E195662459BB85EA);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlBoolean LessThan(::System::Data::SqlTypes::SqlInt32 EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlInt32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlBoolean(*)(::System::Data::SqlTypes::SqlInt32, ::System::Data::SqlTypes::SqlInt32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_LESSTHAN_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlBoolean op_GreaterThan(::System::Data::SqlTypes::SqlInt32 EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlInt32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlBoolean(*)(::System::Data::SqlTypes::SqlInt32, ::System::Data::SqlTypes::SqlInt32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_OP_GREATERTHAN_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlInt32 op_Multiply(::System::Data::SqlTypes::SqlInt32 EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlInt32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlInt32(*)(::System::Data::SqlTypes::SqlInt32, ::System::Data::SqlTypes::SqlInt32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_OP_MULTIPLY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlInt32 op_Implicit_2(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlInt32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_OP_IMPLICIT_2_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		::System::Int32 get_Value()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_GET_VALUE_OFFSET))(this);
		}

		::System::Int32 CompareTo_1(::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_COMPARETO_1_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean SameSignInt(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLINT32_SAMESIGNINT_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
