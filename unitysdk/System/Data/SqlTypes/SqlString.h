#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/SqlTypes/EComparison.h"
#include "unitysdk/System/Data/SqlTypes/SqlCompareOptions.h"
#include "unitysdk/System/Globalization/CompareOptions.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Data/SqlTypes/SqlBoolean.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Globalization { class CompareInfo; }
namespace System::Text { class UnicodeEncoding; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml { class XmlReader; }
namespace System::Xml { class XmlWriter; }
namespace System::Xml::Schema { class XmlSchema; }
namespace System::Xml::Schema { class XmlSchemaSet; }

#define SYSTEM_DATA_SQLTYPES_SQLSTRING_COMPAREBINARY2_OFFSET UNITYSDK_OFFSET(0x1474E530)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_COMPAREBINARY_OFFSET UNITYSDK_OFFSET(0x1474DCF0)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_COMPAREOPTIONSFROMSQLCOMPAREOPTIONS_OFFSET UNITYSDK_OFFSET(0x1474DC70)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_COMPARETO_1_OFFSET UNITYSDK_OFFSET(0x1474E020)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_COMPARETO_OFFSET UNITYSDK_OFFSET(0x1474DF40)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_COMPARE_OFFSET UNITYSDK_OFFSET(0x1474E630)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_EQUALS_OFFSET UNITYSDK_OFFSET(0x1474D990)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_FBINARYSORT_OFFSET UNITYSDK_OFFSET(0x1474E8C0)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1474E940)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_GETXSDTYPE_OFFSET UNITYSDK_OFFSET(0x1474E850)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x1470E6C0)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1470E640)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x1474ED50)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1474DBE0)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1474E920)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_SETCOMPAREINFO_OFFSET UNITYSDK_OFFSET(0x1474E4F0)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_STRINGCOMPARE_OFFSET UNITYSDK_OFFSET(0x1474E220)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_GETSCHEMA_OFFSET UNITYSDK_OFFSET(0x1474EF90)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_READXML_OFFSET UNITYSDK_OFFSET(0x1474E780)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_WRITEXML_OFFSET UNITYSDK_OFFSET(0x1474EC50)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1474EFA0)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING_VALIDATESQLCOMPAREOPTIONS_OFFSET UNITYSDK_OFFSET(0x1474D7D0)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING__CCTOR_OFFSET UNITYSDK_OFFSET(0x1474D860)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1474E150)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING__CTOR_2_OFFSET UNITYSDK_OFFSET(0x1474D910)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING__CTOR_3_OFFSET UNITYSDK_OFFSET(0x1474EF10)
#define SYSTEM_DATA_SQLTYPES_SQLSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0x1474D920)

namespace System::Data::SqlTypes
{
	inline static constexpr unsigned int SqlString_TypeDefinitionIndex = 53988;

	struct alignas(8) SqlString
	{
		static ::System::Data::SqlTypes::SqlString* StaticGet_Null()
		{
			return (::System::Data::SqlTypes::SqlString*)Il2CppClass::FromTypeDefinitionIndex(SqlString_TypeDefinitionIndex)->GetStaticField(0x25C10, 2);
		}
		static ::System::Text::UnicodeEncoding** StaticGet_s_unicodeEncoding()
		{
			return (::System::Text::UnicodeEncoding**)Il2CppClass::FromTypeDefinitionIndex(SqlString_TypeDefinitionIndex)->GetStaticField(0x25C30, 2);
		}
		static ::System::Int32* StaticGet_s_lcidUSEnglish()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SqlString_TypeDefinitionIndex)->GetStaticField(0xA210, 1);
		}
		static ::System::Int32* StaticGet_BinarySort()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SqlString_TypeDefinitionIndex)->GetStaticField(0xA214, 1);
		}
		static ::System::Data::SqlTypes::SqlCompareOptions* StaticGet_s_iDefaultFlag()
		{
			return (::System::Data::SqlTypes::SqlCompareOptions*)Il2CppClass::FromTypeDefinitionIndex(SqlString_TypeDefinitionIndex)->GetStaticField(0xA218, 1);
		}
		static ::System::Int32* StaticGet_s_lcidBinary()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SqlString_TypeDefinitionIndex)->GetStaticField(0xA21C, 1);
		}
		static ::System::Int32* StaticGet_IgnoreCase()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SqlString_TypeDefinitionIndex)->GetStaticField(0xA220, 1);
		}
		static ::System::Globalization::CompareOptions* StaticGet_s_iValidCompareOptionMask()
		{
			return (::System::Globalization::CompareOptions*)Il2CppClass::FromTypeDefinitionIndex(SqlString_TypeDefinitionIndex)->GetStaticField(0xA224, 1);
		}
		static ::System::Int32* StaticGet_IgnoreWidth()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SqlString_TypeDefinitionIndex)->GetStaticField(0xA228, 1);
		}
		static ::System::Int32* StaticGet_IgnoreNonSpace()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SqlString_TypeDefinitionIndex)->GetStaticField(0xA22C, 1);
		}
		static ::System::Int32* StaticGet_IgnoreKanaType()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SqlString_TypeDefinitionIndex)->GetStaticField(0xA230, 1);
		}
		static ::System::Int32* StaticGet_BinarySort2()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SqlString_TypeDefinitionIndex)->GetStaticField(0xA234, 1);
		}
		static ::System::Data::SqlTypes::SqlCompareOptions* StaticGet_s_iValidSqlCompareOptionMask()
		{
			return (::System::Data::SqlTypes::SqlCompareOptions*)Il2CppClass::FromTypeDefinitionIndex(SqlString_TypeDefinitionIndex)->GetStaticField(0xA238, 1);
		}
		::System::String* m_value; // 0x10
		::System::Globalization::CompareInfo* m_cmpInfo; // 0x18
		::System::Int32 m_lcid; // 0x20
		::System::Data::SqlTypes::SqlCompareOptions m_flag; // 0x24
		::System::Boolean m_fNotNull; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* AB86B43DFE29D347, ::System::Int32 B84E71878319A94F, ::System::Data::SqlTypes::SqlCompareOptions B29DA8A1E37D090D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Data::SqlTypes::SqlCompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING__CTOR_OFFSET))(this, AB86B43DFE29D347, B84E71878319A94F, B29DA8A1E37D090D);
		}

		::System::Void _ctor_1(::System::String* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING__CTOR_1_OFFSET))(this, AB86B43DFE29D347);
		}

		::System::Void _ctor_2(::System::Boolean ED3DE96406C1BED7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING__CTOR_2_OFFSET))(this, ED3DE96406C1BED7);
		}

		::System::Void _ctor_3(::System::Int32 B84E71878319A94F, ::System::Data::SqlTypes::SqlCompareOptions B29DA8A1E37D090D, ::System::String* AB86B43DFE29D347, ::System::Globalization::CompareInfo* F3515FE148A22C8D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Data::SqlTypes::SqlCompareOptions, ::System::String*, ::System::Globalization::CompareInfo*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING__CTOR_3_OFFSET))(this, B84E71878319A94F, B29DA8A1E37D090D, AB86B43DFE29D347, F3515FE148A22C8D);
		}

		static ::System::Void ValidateSqlCompareOptions(::System::Data::SqlTypes::SqlCompareOptions B29DA8A1E37D090D)
		{
			return ((::System::Void(*)(::System::Data::SqlTypes::SqlCompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_VALIDATESQLCOMPAREOPTIONS_OFFSET))(B29DA8A1E37D090D);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_GET_VALUE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_EQUALS_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Globalization::CompareOptions CompareOptionsFromSqlCompareOptions(::System::Data::SqlTypes::SqlCompareOptions B29DA8A1E37D090D)
		{
			return ((::System::Globalization::CompareOptions(*)(::System::Data::SqlTypes::SqlCompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_COMPAREOPTIONSFROMSQLCOMPAREOPTIONS_OFFSET))(B29DA8A1E37D090D);
		}

		/*
		static ::System::Int32 CompareBinary(::System::Data::SqlTypes::SqlString EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlString B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::System::Data::SqlTypes::SqlString, ::System::Data::SqlTypes::SqlString))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_COMPAREBINARY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 CompareTo(::System::Object* E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_COMPARETO_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Int32 StringCompare(::System::Data::SqlTypes::SqlString EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlString B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::System::Data::SqlTypes::SqlString, ::System::Data::SqlTypes::SqlString))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_STRINGCOMPARE_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlBoolean Compare(::System::Data::SqlTypes::SqlString EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlString B2FA2A8D8BA6CCE4, ::System::Data::SqlTypes::EComparison AAFC19ADB80EDA74)
		{
			return ((::System::Data::SqlTypes::SqlBoolean(*)(::System::Data::SqlTypes::SqlString, ::System::Data::SqlTypes::SqlString, ::System::Data::SqlTypes::EComparison))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_COMPARE_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AAFC19ADB80EDA74);
		}
		*/

		/*
		static ::System::Int32 CompareBinary2(::System::Data::SqlTypes::SqlString EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlString B2FA2A8D8BA6CCE4)
		{
			return ((::System::Int32(*)(::System::Data::SqlTypes::SqlString, ::System::Data::SqlTypes::SqlString))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_COMPAREBINARY2_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void System_Xml_Serialization_IXmlSerializable_ReadXml(::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_READXML_OFFSET))(this, E7463CBF5EA2F720);
		}

		static ::System::Xml::XmlQualifiedName* GetXsdType(::System::Xml::Schema::XmlSchemaSet* F3C6A6F48AD69050)
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::System::Xml::Schema::XmlSchemaSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_GETXSDTYPE_OFFSET))(F3C6A6F48AD69050);
		}

		::System::Boolean FBinarySort()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_FBINARYSORT_OFFSET))(this);
		}

		/*
		static ::System::Data::SqlTypes::SqlString op_Implicit(::System::String* EFF1A49B2A0B062F)
		{
			return ((::System::Data::SqlTypes::SqlString(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_OP_IMPLICIT_OFFSET))(EFF1A49B2A0B062F);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_GETHASHCODE_OFFSET))(this);
		}

		::System::Void System_Xml_Serialization_IXmlSerializable_WriteXml(::System::Xml::XmlWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_WRITEXML_OFFSET))(this, B206610914361C19);
		}

		/*
		static ::System::Data::SqlTypes::SqlString op_Addition(::System::Data::SqlTypes::SqlString EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlString B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlString(*)(::System::Data::SqlTypes::SqlString, ::System::Data::SqlTypes::SqlString))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_OP_ADDITION_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Xml::Schema::XmlSchema* System_Xml_Serialization_IXmlSerializable_GetSchema()
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_GETSCHEMA_OFFSET))(this);
		}

		::System::Boolean get_IsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_GET_ISNULL_OFFSET))(this);
		}

		/*
		::System::Int32 CompareTo_1(::System::Data::SqlTypes::SqlString E195662459BB85EA)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Data::SqlTypes::SqlString))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_COMPARETO_1_OFFSET))(this, E195662459BB85EA);
		}
		*/

		/*
		static ::System::Data::SqlTypes::SqlBoolean op_Equality(::System::Data::SqlTypes::SqlString EFF1A49B2A0B062F, ::System::Data::SqlTypes::SqlString B2FA2A8D8BA6CCE4)
		{
			return ((::System::Data::SqlTypes::SqlBoolean(*)(::System::Data::SqlTypes::SqlString, ::System::Data::SqlTypes::SqlString))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_TOSTRING_OFFSET))(this);
		}

		::System::Void SetCompareInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLSTRING_SETCOMPAREINFO_OFFSET))(this);
		}
	};
}
