#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/SqlTypes/SqlBytesCharsState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Data/SqlTypes/SqlString.h"
#include "unitysdk/System/Runtime/Serialization/StreamingContext.h"

namespace System::Data::SqlTypes { class SqlStreamChars; }
namespace System::Runtime::Serialization { class SerializationInfo; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml { class XmlReader; }
namespace System::Xml { class XmlWriter; }
namespace System::Xml::Schema { class XmlSchema; }
namespace System::Xml::Schema { class XmlSchemaSet; }

#define SYSTEM_DATA_SQLTYPES_SQLCHARS_COPYSTREAMTOBUFFER_OFFSET UNITYSDK_OFFSET(0x147354A0)
#define SYSTEM_DATA_SQLTYPES_SQLCHARS_FSTREAM_OFFSET UNITYSDK_OFFSET(0x147350D0)
#define SYSTEM_DATA_SQLTYPES_SQLCHARS_GETXSDTYPE_OFFSET UNITYSDK_OFFSET(0x14735060)
#define SYSTEM_DATA_SQLTYPES_SQLCHARS_GET_BUFFER_OFFSET UNITYSDK_OFFSET(0x14735210)
#define SYSTEM_DATA_SQLTYPES_SQLCHARS_GET_ISNULL_OFFSET UNITYSDK_OFFSET(0x14735200)
#define SYSTEM_DATA_SQLTYPES_SQLCHARS_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x14734D90)
#define SYSTEM_DATA_SQLTYPES_SQLCHARS_GET_NULL_OFFSET UNITYSDK_OFFSET(0x14735440)
#define SYSTEM_DATA_SQLTYPES_SQLCHARS_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x14735230)
#define SYSTEM_DATA_SQLTYPES_SQLCHARS_SETBUFFER_OFFSET UNITYSDK_OFFSET(0x14734E20)
#define SYSTEM_DATA_SQLTYPES_SQLCHARS_SETNULL_OFFSET UNITYSDK_OFFSET(0x147350E0)
#define SYSTEM_DATA_SQLTYPES_SQLCHARS_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x147355F0)
#define SYSTEM_DATA_SQLTYPES_SQLCHARS_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_GETSCHEMA_OFFSET UNITYSDK_OFFSET(0x14735490)
#define SYSTEM_DATA_SQLTYPES_SQLCHARS_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_READXML_OFFSET UNITYSDK_OFFSET(0x14735620)
#define SYSTEM_DATA_SQLTYPES_SQLCHARS_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_WRITEXML_OFFSET UNITYSDK_OFFSET(0x14735100)
#define SYSTEM_DATA_SQLTYPES_SQLCHARS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14735420)
#define SYSTEM_DATA_SQLTYPES_SQLCHARS__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14735020)
#define SYSTEM_DATA_SQLTYPES_SQLCHARS__CTOR_OFFSET UNITYSDK_OFFSET(0x14734E50)

namespace System::Data::SqlTypes
{
	inline static constexpr unsigned int SqlChars_TypeDefinitionIndex = 53979;

	class SqlChars : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Char>* _rgchBuf; // 0x10
		::System::Int64 _lCurLen; // 0x18
		::System::Data::SqlTypes::SqlStreamChars* _stream; // 0x20
		::System::Data::SqlTypes::SqlBytesCharsState _state; // 0x28
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::Char>* _rgchWorkBuf; // 0x30

		::System::Void _ctor(::System::Data::SqlTypes::SqlString E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Data::SqlTypes::SqlString))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLCHARS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLCHARS__CTOR_1_OFFSET))(this);
		}

		::System::Void _ctor_2(::Il2CppArray<::System::Char>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLCHARS__CTOR_2_OFFSET))(this, BB05D173188559F3);
		}

		::System::Int64 get_Length()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLCHARS_GET_LENGTH_OFFSET))(this);
		}

		::System::Void SetBuffer(::Il2CppArray<::System::Char>* BB05D173188559F3)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Char>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLCHARS_SETBUFFER_OFFSET))(this, BB05D173188559F3);
		}

		static ::System::Xml::XmlQualifiedName* GetXsdType(::System::Xml::Schema::XmlSchemaSet* F3C6A6F48AD69050)
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::System::Xml::Schema::XmlSchemaSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLCHARS_GETXSDTYPE_OFFSET))(F3C6A6F48AD69050);
		}

		::System::Boolean FStream()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLCHARS_FSTREAM_OFFSET))(this);
		}

		::System::Void SetNull()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLCHARS_SETNULL_OFFSET))(this);
		}

		::System::Void System_Xml_Serialization_IXmlSerializable_WriteXml(::System::Xml::XmlWriter* B206610914361C19)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlWriter*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLCHARS_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_WRITEXML_OFFSET))(this, B206610914361C19);
		}

		::Il2CppArray<::System::Char>* get_Value()
		{
			return ((::Il2CppArray<::System::Char>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLCHARS_GET_VALUE_OFFSET))(this);
		}

		static ::System::Data::SqlTypes::SqlChars* get_Null()
		{
			return ((::System::Data::SqlTypes::SqlChars*(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLCHARS_GET_NULL_OFFSET))();
		}

		::System::Xml::Schema::XmlSchema* System_Xml_Serialization_IXmlSerializable_GetSchema()
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLCHARS_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_GETSCHEMA_OFFSET))(this);
		}

		::Il2CppArray<::System::Char>* get_Buffer()
		{
			return ((::Il2CppArray<::System::Char>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLCHARS_GET_BUFFER_OFFSET))(this);
		}

		::System::Boolean get_IsNull()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLCHARS_GET_ISNULL_OFFSET))(this);
		}

		::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* B3024CD6CFE45067, ::System::Runtime::Serialization::StreamingContext EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLCHARS_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET))(this, B3024CD6CFE45067, EFF8DE3240CAF48C);
		}

		::System::Void System_Xml_Serialization_IXmlSerializable_ReadXml(::System::Xml::XmlReader* AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLCHARS_SYSTEM_XML_SERIALIZATION_IXMLSERIALIZABLE_READXML_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void CopyStreamToBuffer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_SQLTYPES_SQLCHARS_COPYSTREAMTOBUFFER_OFFSET))(this);
		}
	};
}
