#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Serialization/XmlTypeMapping.h"

namespace System { class String; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class XmlSchema; }
namespace System::Xml::Schema { class XmlSchemaComplexType; }
namespace System::Xml::Serialization { class TypeData; }
namespace System::Xml::Serialization { class XmlRootAttribute; }

#define SYSTEM_XML_SERIALIZATION_XMLSERIALIZABLEMAPPING__CTOR_OFFSET UNITYSDK_OFFSET(0x147F1C10)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int XmlSerializableMapping_TypeDefinitionIndex = 50673;

	class XmlSerializableMapping : public ::System::Xml::Serialization::XmlTypeMapping
	{
	public:
		::System::Xml::Schema::XmlSchema* _schema; // 0x78
		::System::Xml::XmlQualifiedName* _schemaTypeName; // 0x80
		::System::Xml::Schema::XmlSchemaComplexType* _schemaType; // 0x88

		::System::Void _ctor(::System::Xml::Serialization::XmlRootAttribute* BC540AF61DCC47B7, ::System::String* EDD5FC7C0A8E2076, ::System::String* B7F66932B715F69C, ::System::Xml::Serialization::TypeData* B857022F4613D3C2, ::System::String* EE11EF42F4215C68, ::System::String* B7A743A018E48FD6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Serialization::XmlRootAttribute*, ::System::String*, ::System::String*, ::System::Xml::Serialization::TypeData*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLSERIALIZABLEMAPPING__CTOR_OFFSET))(this, BC540AF61DCC47B7, EDD5FC7C0A8E2076, B7F66932B715F69C, B857022F4613D3C2, EE11EF42F4215C68, B7A743A018E48FD6);
		}
	};
}
