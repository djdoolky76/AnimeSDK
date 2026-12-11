#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Xml { class XmlAttribute; }
namespace System::Xml::Schema { class XmlSchemaAnnotation; }
namespace System::Xml::Schema { class XmlSchemaObjectCollection; }
namespace System::Xml::Serialization { class XmlSerializerNamespaces; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_ADDANNOTATION_OFFSET UNITYSDK_OFFSET(0x149110D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_CLONE_OFFSET UNITYSDK_OFFSET(0x14911120)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_GET_IDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14911030)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_GET_ISPROCESSING_OFFSET UNITYSDK_OFFSET(0x149110A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_GET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x14911080)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_GET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x14911090)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_GET_NAMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x149110E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_GET_NAMESPACES_OFFSET UNITYSDK_OFFSET(0x148CB360)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_GET_PARENT_OFFSET UNITYSDK_OFFSET(0x14911040)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_GET_SOURCEURI_OFFSET UNITYSDK_OFFSET(0x149110C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_ONADD_OFFSET UNITYSDK_OFFSET(0x14911020)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_ONCLEAR_OFFSET UNITYSDK_OFFSET(0x14911050)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_ONREMOVE_OFFSET UNITYSDK_OFFSET(0x149110B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_SETUNHANDLEDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14910FE0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_SET_IDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14911180)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_SET_ISPROCESSING_OFFSET UNITYSDK_OFFSET(0x14911100)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_SET_LINENUMBER_OFFSET UNITYSDK_OFFSET(0x14911060)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_SET_LINEPOSITION_OFFSET UNITYSDK_OFFSET(0x14911070)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_SET_NAMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x149110F0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_SET_NAMESPACES_OFFSET UNITYSDK_OFFSET(0x14911010)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_SET_PARENT_OFFSET UNITYSDK_OFFSET(0x14911110)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_SET_SOURCEURI_OFFSET UNITYSDK_OFFSET(0x14911000)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x14910FF0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaObject_TypeDefinitionIndex = 51061;

	class XmlSchemaObject : public ::System::Object
	{
	public:
		::System::Xml::Serialization::XmlSerializerNamespaces* namespaces; // 0x10
		::System::Xml::Schema::XmlSchemaObject* parent; // 0x18
		::System::String* sourceUri; // 0x20
		::System::Int32 linePos; // 0x28
		::System::Boolean isProcessing; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Int32 lineNum; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT__CTOR_OFFSET))(this);
		}

		::System::Void SetUnhandledAttributes(::Il2CppArray<::System::Xml::XmlAttribute*>* AF1912DB81F16C34)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Xml::XmlAttribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_SETUNHANDLEDATTRIBUTES_OFFSET))(this, AF1912DB81F16C34);
		}

		::System::Void set_SourceUri(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_SET_SOURCEURI_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Namespaces(::System::Xml::Serialization::XmlSerializerNamespaces* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlSerializerNamespaces*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_SET_NAMESPACES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnAdd(::System::Xml::Schema::XmlSchemaObjectCollection* B870C43B1E295F4F, ::System::Object* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectCollection*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_ONADD_OFFSET))(this, B870C43B1E295F4F, BFADF3D8BE4A3DE6);
		}

		::System::String* get_IdAttribute()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_GET_IDATTRIBUTE_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObject* get_Parent()
		{
			return ((::System::Xml::Schema::XmlSchemaObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_GET_PARENT_OFFSET))(this);
		}

		::System::Void OnClear(::System::Xml::Schema::XmlSchemaObjectCollection* B870C43B1E295F4F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectCollection*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_ONCLEAR_OFFSET))(this, B870C43B1E295F4F);
		}

		::System::Xml::Serialization::XmlSerializerNamespaces* get_Namespaces()
		{
			return ((::System::Xml::Serialization::XmlSerializerNamespaces*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_GET_NAMESPACES_OFFSET))(this);
		}

		::System::Void set_LineNumber(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_SET_LINENUMBER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LinePosition(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_SET_LINEPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_LineNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_GET_LINENUMBER_OFFSET))(this);
		}

		::System::Int32 get_LinePosition()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_GET_LINEPOSITION_OFFSET))(this);
		}

		::System::Boolean get_IsProcessing()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_GET_ISPROCESSING_OFFSET))(this);
		}

		::System::Void OnRemove(::System::Xml::Schema::XmlSchemaObjectCollection* B870C43B1E295F4F, ::System::Object* BFADF3D8BE4A3DE6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectCollection*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_ONREMOVE_OFFSET))(this, B870C43B1E295F4F, BFADF3D8BE4A3DE6);
		}

		::System::String* get_SourceUri()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_GET_SOURCEURI_OFFSET))(this);
		}

		::System::Void AddAnnotation(::System::Xml::Schema::XmlSchemaAnnotation* B08755A98783D923)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnnotation*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_ADDANNOTATION_OFFSET))(this, B08755A98783D923);
		}

		::System::String* get_NameAttribute()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_GET_NAMEATTRIBUTE_OFFSET))(this);
		}

		::System::Void set_NameAttribute(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_SET_NAMEATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsProcessing(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_SET_ISPROCESSING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Parent(::System::Xml::Schema::XmlSchemaObject* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_SET_PARENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaObject* Clone()
		{
			return ((::System::Xml::Schema::XmlSchemaObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_CLONE_OFFSET))(this);
		}

		::System::Void set_IdAttribute(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECT_SET_IDATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
