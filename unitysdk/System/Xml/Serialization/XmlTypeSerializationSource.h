#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Serialization/SerializationSource.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Xml::Serialization { class XmlAttributeOverrides; }
namespace System::Xml::Serialization { class XmlRootAttribute; }

#define SYSTEM_XML_SERIALIZATION_XMLTYPESERIALIZATIONSOURCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x149A4910)
#define SYSTEM_XML_SERIALIZATION_XMLTYPESERIALIZATIONSOURCE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x149A48E0)
#define SYSTEM_XML_SERIALIZATION_XMLTYPESERIALIZATIONSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0x149A47F0)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int XmlTypeSerializationSource_TypeDefinitionIndex = 51200;

	class XmlTypeSerializationSource : public ::System::Xml::Serialization::SerializationSource
	{
	public:
		::System::String* rootHash; // 0x28
		::System::String* attributeOverridesHash; // 0x30
		::System::Type* type; // 0x38

		::System::Void _ctor(::System::Type* F001312809ED3B48, ::System::Xml::Serialization::XmlRootAttribute* BC540AF61DCC47B7, ::System::Xml::Serialization::XmlAttributeOverrides* B973BBC6B24A3B0C, ::System::String* ED23D96145BEE0AD, ::Il2CppArray<::System::Type*>* F446EDA827168691)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Xml::Serialization::XmlRootAttribute*, ::System::Xml::Serialization::XmlAttributeOverrides*, ::System::String*, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLTYPESERIALIZATIONSOURCE__CTOR_OFFSET))(this, F001312809ED3B48, BC540AF61DCC47B7, B973BBC6B24A3B0C, ED23D96145BEE0AD, F446EDA827168691);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLTYPESERIALIZATIONSOURCE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLTYPESERIALIZATIONSOURCE_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
