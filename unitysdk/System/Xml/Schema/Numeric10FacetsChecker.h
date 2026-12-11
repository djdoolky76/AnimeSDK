#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/FacetsChecker.h"
#include "unitysdk/System/Decimal.h"

namespace System { class Exception; }
namespace System { class Object; }
namespace System::Collections { class ArrayList; }
namespace System::Xml::Schema { class XmlSchemaDatatype; }
namespace System::Xml::Schema { class XmlValueConverter; }

#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKTOTALANDFRACTIONDIGITS_OFFSET UNITYSDK_OFFSET(0x148BED40)
#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_1_OFFSET UNITYSDK_OFFSET(0x148BEA10)
#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_2_OFFSET UNITYSDK_OFFSET(0x148BEA90)
#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_3_OFFSET UNITYSDK_OFFSET(0x148BF150)
#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_4_OFFSET UNITYSDK_OFFSET(0x148BF1D0)
#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_OFFSET UNITYSDK_OFFSET(0x148BE980)
#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_MATCHENUMERATION_1_OFFSET UNITYSDK_OFFSET(0x148BEB90)
#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_MATCHENUMERATION_OFFSET UNITYSDK_OFFSET(0x148BEB00)
#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER__CCTOR_OFFSET UNITYSDK_OFFSET(0x148BECD0)
#define SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER__CTOR_OFFSET UNITYSDK_OFFSET(0x148BF140)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int Numeric10FacetsChecker_TypeDefinitionIndex = 50936;

	class Numeric10FacetsChecker : public ::System::Xml::Schema::FacetsChecker
	{
	public:
		static ::Il2CppArray<::System::Char>** StaticGet_signs()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(Numeric10FacetsChecker_TypeDefinitionIndex)->GetStaticField(0x26688, 2);
		}
		::System::Decimal minValue; // 0x10
		::System::Decimal maxValue; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::Decimal E1AE3F09A96B698C, ::System::Decimal E67BDB3613674DBA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER__CTOR_OFFSET))(this, E1AE3F09A96B698C, E67BDB3613674DBA);
		}

		::System::Exception* CheckValueFacets(::System::Object* E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Object*, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}

		::System::Exception* CheckValueFacets_1(::System::Int64 E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Int64, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_1_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}

		::System::Exception* CheckValueFacets_2(::System::Int32 E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Int32, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_2_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}

		::System::Boolean MatchEnumeration(::System::Object* E195662459BB85EA, ::System::Collections::ArrayList* E6FBDB3BC360A719, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_MATCHENUMERATION_OFFSET))(this, E195662459BB85EA, E6FBDB3BC360A719, EFC5211D673E8B5E);
		}

		::System::Boolean MatchEnumeration_1(::System::Decimal E195662459BB85EA, ::System::Collections::ArrayList* E6FBDB3BC360A719, ::System::Xml::Schema::XmlValueConverter* A73F8458BC822ADC)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Decimal, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlValueConverter*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_MATCHENUMERATION_1_OFFSET))(this, E195662459BB85EA, E6FBDB3BC360A719, A73F8458BC822ADC);
		}

		::System::Exception* CheckTotalAndFractionDigits(::System::Decimal E195662459BB85EA, ::System::Int32 AEB817A960975C35, ::System::Int32 E65FCB5C40F5EDFF, ::System::Boolean F1A42007C30FF5F2, ::System::Boolean F062DBCD8ED8F124)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Decimal, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKTOTALANDFRACTIONDIGITS_OFFSET))(this, E195662459BB85EA, AEB817A960975C35, E65FCB5C40F5EDFF, F1A42007C30FF5F2, F062DBCD8ED8F124);
		}

		::System::Exception* CheckValueFacets_3(::System::Int16 E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Int16, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_3_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}

		::System::Exception* CheckValueFacets_4(::System::Decimal E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Decimal, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_NUMERIC10FACETSCHECKER_CHECKVALUEFACETS_4_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}
	};
}
