#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaObjectTable_EnumeratorType.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaObjectTable_XSOEnumerator.h"
#include "unitysdk/System/Collections/DictionaryEntry.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_XSODICTIONARYENUMERATOR_GET_ENTRY_OFFSET UNITYSDK_OFFSET(0x1481C4F0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_XSODICTIONARYENUMERATOR_GET_KEY_OFFSET UNITYSDK_OFFSET(0x1481C650)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_XSODICTIONARYENUMERATOR_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1481C7A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_XSODICTIONARYENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x1481BB30)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaObjectTable_XSODictionaryEnumerator_TypeDefinitionIndex = 50767;

	class XmlSchemaObjectTable_XSODictionaryEnumerator : public ::System::Xml::Schema::XmlSchemaObjectTable_XSOEnumerator
	{
	public:
		::System::Void _ctor(::System::Collections::Generic::List_1<::System::Object*>* B9FD62C3E0159C3B, ::System::Int32 F0C4195D45FF4AC5, ::System::Xml::Schema::XmlSchemaObjectTable_EnumeratorType EE10EA112ED07760)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Object*>*, ::System::Int32, ::System::Xml::Schema::XmlSchemaObjectTable_EnumeratorType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_XSODICTIONARYENUMERATOR__CTOR_OFFSET))(this, B9FD62C3E0159C3B, F0C4195D45FF4AC5, EE10EA112ED07760);
		}

		::System::Collections::DictionaryEntry get_Entry()
		{
			return ((::System::Collections::DictionaryEntry(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_XSODICTIONARYENUMERATOR_GET_ENTRY_OFFSET))(this);
		}

		::System::Object* get_Key()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_XSODICTIONARYENUMERATOR_GET_KEY_OFFSET))(this);
		}

		::System::Object* get_Value()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAOBJECTTABLE_XSODICTIONARYENUMERATOR_GET_VALUE_OFFSET))(this);
		}
	};
}
