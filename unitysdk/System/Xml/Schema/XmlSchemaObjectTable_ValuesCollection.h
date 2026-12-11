#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Array; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_VALUESCOLLECTION_COPYTO_OFFSET UNITYSDK_OFFSET(0x1481C110)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_VALUESCOLLECTION_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x1481C220)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_VALUESCOLLECTION_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1481C000)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_VALUESCOLLECTION_GET_ISSYNCHRONIZED_OFFSET UNITYSDK_OFFSET(0x1481C090)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_VALUESCOLLECTION_GET_SYNCROOT_OFFSET UNITYSDK_OFFSET(0x1481C010)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_VALUESCOLLECTION__CTOR_OFFSET UNITYSDK_OFFSET(0x1481BE10)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaObjectTable_ValuesCollection_TypeDefinitionIndex = 50765;

	class XmlSchemaObjectTable_ValuesCollection : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* entries; // 0x10
		::System::Int32 size; // 0x18

		::System::Void _ctor(::System::Collections::Generic::List_1<::System::Object*>* B9FD62C3E0159C3B, ::System::Int32 F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_VALUESCOLLECTION__CTOR_OFFSET))(this, B9FD62C3E0159C3B, F0C4195D45FF4AC5);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_VALUESCOLLECTION_GET_COUNT_OFFSET))(this);
		}

		::System::Object* get_SyncRoot()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_VALUESCOLLECTION_GET_SYNCROOT_OFFSET))(this);
		}

		::System::Boolean get_IsSynchronized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_VALUESCOLLECTION_GET_ISSYNCHRONIZED_OFFSET))(this);
		}

		::System::Void CopyTo(::System::Array* E59ACB20668AB767, ::System::Int32 EDFAB8E98FC049F4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Array*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_VALUESCOLLECTION_COPYTO_OFFSET))(this, E59ACB20668AB767, EDFAB8E98FC049F4);
		}

		::System::Collections::IEnumerator* GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_VALUESCOLLECTION_GETENUMERATOR_OFFSET))(this);
		}
	};
}
