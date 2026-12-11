#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2, typename T3, typename T4> class Func_4; }
namespace System::IO { class Stream; }
namespace System::Reflection { class MethodInfo; }
namespace System::Xml { class XmlParserContext; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml { class XmlReader; }
namespace System::Xml { class XmlReaderSettings; }
namespace System::Xml { class XmlWriter; }
namespace System::Xml::Schema { class XmlSchema; }
namespace System::Xml::Schema { class XmlSchemaSet; }

#define SYSTEM_DATA_SQLTYPES_SQLXML_CREATEREADER_OFFSET UNITYSDK_OFFSET(0x147B1C50)
#define SYSTEM_DATA_SQLTYPES_SQLXML_CREATESQLREADERDELEGATE_OFFSET UNITYSDK_OFFSET(0x147B1EB0)
#define SYSTEM_DATA_SQLTYPES_SQLXML_CREATESQLXMLREADER_OFFSET UNITYSDK_OFFSET(0x147B1910)
#define SYSTEM_DATA_SQLTYPES_SQLXML_GETXSDTYPE_OFFSET UNITYSDK_OFFSET(0x147B21E0)
#define SYSTEM_DATA_SQLTYPES_SQLXML_GET_CREATESQLREADERMETHODINFO_OFFSET UNITYSDK_OFFSET(0x147B1D90)
#define SYSTEM_DATA_SQLTYPES_SQLXML_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x147B1C40)
#define SYSTEM_DATA_SQLTYPES_SQLXML_SETNULL_OFFSET UNITYSDK_OFFSET(0x147B21C0)
#define SYSTEM_DATA_SQLTYPES_SQLXML_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_GETSCHEMA_OFFSET UNITYSDK_OFFSET(0x147B1F60)
#define SYSTEM_DATA_SQLTYPES_SQLXML_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_READXML_OFFSET UNITYSDK_OFFSET(0x147B1F70)
#define SYSTEM_DATA_SQLTYPES_SQLXML_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_WRITEXML_OFFSET UNITYSDK_OFFSET(0x147B1AD0)
#define SYSTEM_DATA_SQLTYPES_SQLXML__CCTOR_OFFSET UNITYSDK_OFFSET(0x147B2270)
#define SYSTEM_DATA_SQLTYPES_SQLXML__CTOR_OFFSET UNITYSDK_OFFSET(0x147B2250)

namespace System::Data::SqlTypes
{
	inline static constexpr unsigned int SqlXml_TypeDefinitionIndex = 54103;

	class SqlXml : public ::System::Object
	{
	public:
		static ::System::Xml::XmlReaderSettings** StaticGet_s_defaultXmlReaderSettings()
		{
			return (::System::Xml::XmlReaderSettings**)Il2CppClass::FromTypeDefinitionIndex(SqlXml_TypeDefinitionIndex)->GetStaticField(0x25D90, 2);
		}
		static ::System::Reflection::MethodInfo** StaticGet_s_createSqlReaderMethodInfo()
		{
			return (::System::Reflection::MethodInfo**)Il2CppClass::FromTypeDefinitionIndex(SqlXml_TypeDefinitionIndex)->GetStaticField(0x25D98, 2);
		}
		static ::System::Func_4<::System::IO::Stream*, ::System::Xml::XmlReaderSettings*, ::System::Xml::XmlParserContext*, ::System::Xml::XmlReader*>** StaticGet_s_sqlReaderDelegate()
		{
			return (::System::Func_4<::System::IO::Stream*, ::System::Xml::XmlReaderSettings*, ::System::Xml::XmlParserContext*, ::System::Xml::XmlReader*>**)Il2CppClass::FromTypeDefinitionIndex(SqlXml_TypeDefinitionIndex)->GetStaticField(0x25DA0, 2);
		}
		static ::System::Xml::XmlReaderSettings** StaticGet_s_defaultXmlReaderSettingsCloseInput()
		{
			return (::System::Xml::XmlReaderSettings**)Il2CppClass::FromTypeDefinitionIndex(SqlXml_TypeDefinitionIndex)->GetStaticField(0x25DA8, 2);
		}
		::System::Reflection::MethodInfo* _createSqlReaderMethodInfo; // 0x10
		::System::Boolean _fNotNull; // 0x18
		::System::Byte _padding0[0x7];
		::System::IO::Stream* _stream; // 0x20
		::System::Boolean _firstCreateReader; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLXML__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLXML__CCTOR_OFFSET))();
		}

		static ::System::Xml::XmlReader* CreateSqlXmlReader(::System::IO::Stream* EB30153A0677D6FC, ::System::Boolean E16B6F705A9CDA47, ::System::Boolean BED1AB9FCB2BA086)
		{
			return ((::System::Xml::XmlReader*(*)(::System::IO::Stream*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLXML_CREATESQLXMLREADER_OFFSET))(EB30153A0677D6FC, E16B6F705A9CDA47, BED1AB9FCB2BA086);
		}

		::System::Void System_Xml_Serialization_IXmlSerializable_WriteXml(::System::Xml::XmlWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLXML_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_WRITEXML_OFFSET))(this, B206610914361C19);
		}

		static ::System::Reflection::MethodInfo* get_CreateSqlReaderMethodInfo()
		{
			return ((::System::Reflection::MethodInfo*(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLXML_GET_CREATESQLREADERMETHODINFO_OFFSET))();
		}

		static ::System::Func_4<::System::IO::Stream*, ::System::Xml::XmlReaderSettings*, ::System::Xml::XmlParserContext*, ::System::Xml::XmlReader*>* CreateSqlReaderDelegate()
		{
			return ((::System::Func_4<::System::IO::Stream*, ::System::Xml::XmlReaderSettings*, ::System::Xml::XmlParserContext*, ::System::Xml::XmlReader*>*(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLXML_CREATESQLREADERDELEGATE_OFFSET))();
		}

		::System::Xml::Schema::XmlSchema* System_Xml_Serialization_IXmlSerializable_GetSchema()
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLXML_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_GETSCHEMA_OFFSET))(this);
		}

		::System::Xml::XmlReader* CreateReader()
		{
			return ((::System::Xml::XmlReader*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLXML_CREATEREADER_OFFSET))(this);
		}

		::System::Void System_Xml_Serialization_IXmlSerializable_ReadXml(::System::Xml::XmlReader* AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLXML_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_READXML_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Xml::XmlQualifiedName* GetXsdType(::System::Xml::Schema::XmlSchemaSet* F3C6A6F48AD69050)
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::System::Xml::Schema::XmlSchemaSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLXML_GETXSDTYPE_OFFSET))(F3C6A6F48AD69050);
		}

		::System::Boolean get_IsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLXML_GET_ISNULL_OFFSET))(this);
		}

		::System::Void SetNull()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLXML_SETNULL_OFFSET))(this);
		}
	};
}
