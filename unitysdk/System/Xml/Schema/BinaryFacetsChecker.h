#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/FacetsChecker.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System::Collections { class ArrayList; }
namespace System::Xml::Schema { class XmlSchemaDatatype; }

#define SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_CHECKVALUEFACETS_1_OFFSET UNITYSDK_OFFSET(0x1491D930)
#define SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_CHECKVALUEFACETS_OFFSET UNITYSDK_OFFSET(0x1491D6E0)
#define SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_MATCHENUMERATION_1_OFFSET UNITYSDK_OFFSET(0x1491D7E0)
#define SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_MATCHENUMERATION_OFFSET UNITYSDK_OFFSET(0x1491D8E0)
#define SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER__CTOR_OFFSET UNITYSDK_OFFSET(0x1491D990)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int BinaryFacetsChecker_TypeDefinitionIndex = 51076;

	class BinaryFacetsChecker : public ::System::Xml::Schema::FacetsChecker
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER__CTOR_OFFSET))(this);
		}

		::System::Exception* CheckValueFacets(::Il2CppArray<::System::Byte>* E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_CHECKVALUEFACETS_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}

		::System::Boolean MatchEnumeration(::System::Object* E195662459BB85EA, ::System::Collections::ArrayList* E6FBDB3BC360A719, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_MATCHENUMERATION_OFFSET))(this, E195662459BB85EA, E6FBDB3BC360A719, EFC5211D673E8B5E);
		}

		::System::Boolean MatchEnumeration_1(::Il2CppArray<::System::Byte>* E195662459BB85EA, ::System::Collections::ArrayList* E6FBDB3BC360A719, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_MATCHENUMERATION_1_OFFSET))(this, E195662459BB85EA, E6FBDB3BC360A719, EFC5211D673E8B5E);
		}

		::System::Exception* CheckValueFacets_1(::System::Object* E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Object*, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_BINARYFACETSCHECKER_CHECKVALUEFACETS_1_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}
	};
}
