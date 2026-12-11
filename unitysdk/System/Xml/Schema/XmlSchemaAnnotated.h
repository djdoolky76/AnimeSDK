#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaObject.h"

namespace System { class String; }
namespace System::Xml { class XmlAttribute; }
namespace System::Xml::Schema { class XmlSchemaAnnotation; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_ADDANNOTATION_OFFSET UNITYSDK_OFFSET(0x1485F0F0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_GET_ANNOTATION_OFFSET UNITYSDK_OFFSET(0x1485F070)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_GET_IDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1485F0C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_GET_ID_OFFSET UNITYSDK_OFFSET(0x1485F0E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_GET_UNHANDLEDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1485F0A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_SETUNHANDLEDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1485F090)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_SET_ANNOTATION_OFFSET UNITYSDK_OFFSET(0x1485F0B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_SET_IDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1485F0D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_SET_ID_OFFSET UNITYSDK_OFFSET(0x1485F100)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_SET_UNHANDLEDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1485F080)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED__CTOR_OFFSET UNITYSDK_OFFSET(0x1485F110)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaAnnotated_TypeDefinitionIndex = 50801;

	class XmlSchemaAnnotated : public ::System::Xml::Schema::XmlSchemaObject
	{
	public:
		::System::String* id; // 0x38
		::Il2CppArray<::System::Xml::XmlAttribute*>* moreAttributes; // 0x40
		::System::Xml::Schema::XmlSchemaAnnotation* annotation; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED__CTOR_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaAnnotation* get_Annotation()
		{
			return ((::System::Xml::Schema::XmlSchemaAnnotation*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_GET_ANNOTATION_OFFSET))(this);
		}

		::System::Void set_UnhandledAttributes(::Il2CppArray<::System::Xml::XmlAttribute*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Xml::XmlAttribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_SET_UNHANDLEDATTRIBUTES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetUnhandledAttributes(::Il2CppArray<::System::Xml::XmlAttribute*>* AF1912DB81F16C34)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Xml::XmlAttribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_SETUNHANDLEDATTRIBUTES_OFFSET))(this, AF1912DB81F16C34);
		}

		::Il2CppArray<::System::Xml::XmlAttribute*>* get_UnhandledAttributes()
		{
			return ((::Il2CppArray<::System::Xml::XmlAttribute*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_GET_UNHANDLEDATTRIBUTES_OFFSET))(this);
		}

		::System::Void set_Annotation(::System::Xml::Schema::XmlSchemaAnnotation* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnnotation*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_SET_ANNOTATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_IdAttribute()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_GET_IDATTRIBUTE_OFFSET))(this);
		}

		::System::Void set_IdAttribute(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_SET_IDATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_GET_ID_OFFSET))(this);
		}

		::System::Void AddAnnotation(::System::Xml::Schema::XmlSchemaAnnotation* B08755A98783D923)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnnotation*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_ADDANNOTATION_OFFSET))(this, B08755A98783D923);
		}

		::System::Void set_Id(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAANNOTATED_SET_ID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
