#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Array; }
namespace System { class String; }
namespace System::Collections { class Hashtable; }
namespace System::Collections { class IEnumerator; }
namespace System::Threading { class ReaderWriterLock; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml { class XmlResolver; }
namespace System::Xml::Schema { class SchemaInfo; }
namespace System::Xml::Schema { class SchemaNames; }
namespace System::Xml::Schema { class ValidationEventHandler; }
namespace System::Xml::Schema { class XmlSchema; }
namespace System::Xml::Schema { class XmlSchemaCollectionEnumerator; }
namespace System::Xml::Schema { class XmlSchemaCollectionNode; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_ADD_1_OFFSET UNITYSDK_OFFSET(0x1496A090)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_ADD_2_OFFSET UNITYSDK_OFFSET(0x1496A0B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_ADD_OFFSET UNITYSDK_OFFSET(0x14969830)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x14969DB0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_GETSCHEMAINFO_OFFSET UNITYSDK_OFFSET(0x149697A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_GETSCHEMANAMES_OFFSET UNITYSDK_OFFSET(0x149699C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14969FE0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_GET_EVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x149699B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14969A50)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_GET_NAMETABLE_OFFSET UNITYSDK_OFFSET(0x1496A200)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_SET_EVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x1496A010)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_SET_XMLRESOLVER_OFFSET UNITYSDK_OFFSET(0x1496A1F0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_COPYTO_OFFSET UNITYSDK_OFFSET(0x14969AF0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1496A210)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x149699A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_SYNCROOT_OFFSET UNITYSDK_OFFSET(0x14969AE0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1496A020)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x14969E20)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaCollection_TypeDefinitionIndex = 51127;

	class XmlSchemaCollection : public ::System::Object
	{
	public:
		::System::Xml::Schema::ValidationEventHandler* validationEventHandler; // 0x10
		::System::Xml::Schema::SchemaNames* schemaNames; // 0x18
		::System::Threading::ReaderWriterLock* wLock; // 0x20
		::System::Xml::XmlNameTable* nameTable; // 0x28
		::System::Collections::Hashtable* collection; // 0x30
		::System::Xml::XmlResolver* xmlResolver; // 0x38
		::System::Boolean isThreadSafe; // 0x40
		::System::Byte _padding0[0x3];
		::System::Int32 timeout; // 0x44

		::System::Void _ctor(::System::Xml::XmlNameTable* A2EC21103A230F88)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNameTable*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION__CTOR_OFFSET))(this, A2EC21103A230F88);
		}

		::System::Xml::Schema::SchemaInfo* GetSchemaInfo(::System::String* B7F66932B715F69C)
		{
			return ((::System::Xml::Schema::SchemaInfo*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_GETSCHEMAINFO_OFFSET))(this, B7F66932B715F69C);
		}

		::System::Void Add(::System::String* B7F66932B715F69C, ::System::Xml::Schema::XmlSchemaCollectionNode* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::Schema::XmlSchemaCollectionNode*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_ADD_OFFSET))(this, B7F66932B715F69C, B689296A1EA608B3);
		}

		::System::Boolean System_Collections_ICollection_get_IsSynchronized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_ISSYNCHRONIZED_OFFSET))(this);
		}

		::System::Xml::Schema::ValidationEventHandler* get_EventHandler()
		{
			return ((::System::Xml::Schema::ValidationEventHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_GET_EVENTHANDLER_OFFSET))(this);
		}

		::System::Xml::Schema::SchemaNames* GetSchemaNames(::System::Xml::XmlNameTable* B49AEAB50F921074)
		{
			return ((::System::Xml::Schema::SchemaNames*(*)(::PVOID, ::System::Xml::XmlNameTable*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_GETSCHEMANAMES_OFFSET))(this, B49AEAB50F921074);
		}

		::System::Xml::Schema::XmlSchema* get_Item(::System::String* B7F66932B715F69C)
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_GET_ITEM_OFFSET))(this, B7F66932B715F69C);
		}

		::System::Object* System_Collections_ICollection_get_SyncRoot()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_SYNCROOT_OFFSET))(this);
		}

		::System::Void System_Collections_ICollection_CopyTo(::System::Array* E59ACB20668AB767, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Array*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_COPYTO_OFFSET))(this, E59ACB20668AB767, A49D34EC4D431153);
		}

		::System::Xml::Schema::XmlSchemaCollectionEnumerator* GetEnumerator()
		{
			return ((::System::Xml::Schema::XmlSchemaCollectionEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_GETENUMERATOR_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_GET_COUNT_OFFSET))(this);
		}

		::System::Void set_EventHandler(::System::Xml::Schema::ValidationEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::ValidationEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_SET_EVENTHANDLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchema* Add_1(::System::String* B7F66932B715F69C, ::System::Xml::Schema::SchemaInfo* B4DBABBC65D475ED, ::System::Xml::Schema::XmlSchema* F79046517D6578E5, ::System::Boolean BFD5F971FBDA04F0)
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID, ::System::String*, ::System::Xml::Schema::SchemaInfo*, ::System::Xml::Schema::XmlSchema*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_ADD_1_OFFSET))(this, B7F66932B715F69C, B4DBABBC65D475ED, F79046517D6578E5, BFD5F971FBDA04F0);
		}

		::System::Void set_XmlResolver(::System::Xml::XmlResolver* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlResolver*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_SET_XMLRESOLVER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::XmlNameTable* get_NameTable()
		{
			return ((::System::Xml::XmlNameTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_GET_NAMETABLE_OFFSET))(this);
		}

		::System::Int32 System_Collections_ICollection_get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_SYSTEM_COLLECTIONS_ICOLLECTION_GET_COUNT_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchema* Add_2(::System::String* B7F66932B715F69C, ::System::Xml::Schema::SchemaInfo* B4DBABBC65D475ED, ::System::Xml::Schema::XmlSchema* F79046517D6578E5, ::System::Boolean BFD5F971FBDA04F0, ::System::Xml::XmlResolver* A6459876E34A7DBF)
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID, ::System::String*, ::System::Xml::Schema::SchemaInfo*, ::System::Xml::Schema::XmlSchema*, ::System::Boolean, ::System::Xml::XmlResolver*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOLLECTION_ADD_2_OFFSET))(this, B7F66932B715F69C, B4DBABBC65D475ED, F79046517D6578E5, BFD5F971FBDA04F0, A6459876E34A7DBF);
		}
	};
}
