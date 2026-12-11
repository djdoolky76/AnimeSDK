#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlBaseConverter.h"

namespace System { class Object; }
namespace System { class Type; }
namespace System::Xml { class IXmlNamespaceResolver; }
namespace System::Xml::Schema { class XmlSchemaType; }
namespace System::Xml::Schema { class XmlValueConverter; }

#define SYSTEM_XML_SCHEMA_XMLUNIONCONVERTER_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x147FB4B0)
#define SYSTEM_XML_SCHEMA_XMLUNIONCONVERTER_CREATE_OFFSET UNITYSDK_OFFSET(0x147FBB90)
#define SYSTEM_XML_SCHEMA_XMLUNIONCONVERTER__CTOR_OFFSET UNITYSDK_OFFSET(0x147FB8C0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlUnionConverter_TypeDefinitionIndex = 50695;

	class XmlUnionConverter : public ::System::Xml::Schema::XmlBaseConverter
	{
	public:
		::Il2CppArray<::System::Xml::Schema::XmlValueConverter*>* converters; // 0x28
		::System::Boolean hasListMember; // 0x30
		::System::Boolean hasAtomicMember; // 0x31

		::System::Void _ctor(::System::Xml::Schema::XmlSchemaType* E338C11AE4A118A3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLUNIONCONVERTER__CTOR_OFFSET))(this, E338C11AE4A118A3);
		}

		::System::Object* ChangeType(::System::Object* E195662459BB85EA, ::System::Type* F1728A9564642E7E, ::System::Xml::IXmlNamespaceResolver* BCA03CD22C0077DB)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Object*, ::System::Type*, ::System::Xml::IXmlNamespaceResolver*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLUNIONCONVERTER_CHANGETYPE_OFFSET))(this, E195662459BB85EA, F1728A9564642E7E, BCA03CD22C0077DB);
		}

		static ::System::Xml::Schema::XmlValueConverter* Create(::System::Xml::Schema::XmlSchemaType* E338C11AE4A118A3)
		{
			return ((::System::Xml::Schema::XmlValueConverter*(*)(::System::Xml::Schema::XmlSchemaType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLUNIONCONVERTER_CREATE_OFFSET))(E338C11AE4A118A3);
		}
	};
}
