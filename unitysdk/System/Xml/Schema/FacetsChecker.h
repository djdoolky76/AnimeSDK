#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Decimal.h"
#include "unitysdk/System/TimeSpan.h"

namespace System { class Exception; }
namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class DatatypeImplementation; }
namespace System::Xml::Schema { class RestrictionFacets; }
namespace System::Xml::Schema { class XmlSchemaDatatype; }
namespace System::Xml::Schema { class XmlSchemaObjectCollection; }

#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKLEXICALFACETS_OFFSET UNITYSDK_OFFSET(0x149D7900)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKPATTERNFACETS_OFFSET UNITYSDK_OFFSET(0x149D4020)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_10_OFFSET UNITYSDK_OFFSET(0x149D7960)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_11_OFFSET UNITYSDK_OFFSET(0x149D7970)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_1_OFFSET UNITYSDK_OFFSET(0x149D7890)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_2_OFFSET UNITYSDK_OFFSET(0x149D78A0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_3_OFFSET UNITYSDK_OFFSET(0x149D78B0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_4_OFFSET UNITYSDK_OFFSET(0x149D78C0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_5_OFFSET UNITYSDK_OFFSET(0x149D78D0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_6_OFFSET UNITYSDK_OFFSET(0x149D78E0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_7_OFFSET UNITYSDK_OFFSET(0x149D78F0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_8_OFFSET UNITYSDK_OFFSET(0x149D7940)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_9_OFFSET UNITYSDK_OFFSET(0x149D7950)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET UNITYSDK_OFFSET(0x149D4130)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKWHITESPACEFACETS_OFFSET UNITYSDK_OFFSET(0x149D3F50)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_CONSTRUCTRESTRICTION_OFFSET UNITYSDK_OFFSET(0x149D4260)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_MATCHENUMERATION_OFFSET UNITYSDK_OFFSET(0x149D3F40)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_POWER_OFFSET UNITYSDK_OFFSET(0x149D4150)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER__CTOR_OFFSET UNITYSDK_OFFSET(0x149D4140)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int FacetsChecker_TypeDefinitionIndex = 51307;

	class FacetsChecker : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER__CTOR_OFFSET))(this);
		}

		::System::Boolean MatchEnumeration(::System::Object* E195662459BB85EA, ::System::Collections::ArrayList* E6FBDB3BC360A719, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_MATCHENUMERATION_OFFSET))(this, E195662459BB85EA, E6FBDB3BC360A719, EFC5211D673E8B5E);
		}

		::System::Void CheckWhitespaceFacets(::System::String*& F26414C46C419C55, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*&, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKWHITESPACEFACETS_OFFSET))(this, F26414C46C419C55, EFC5211D673E8B5E);
		}

		::System::Exception* CheckPatternFacets(::System::Xml::Schema::RestrictionFacets* E8AE14AFDE796EE7, ::System::String* E195662459BB85EA)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Xml::Schema::RestrictionFacets*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKPATTERNFACETS_OFFSET))(this, E8AE14AFDE796EE7, E195662459BB85EA);
		}

		::System::Exception* CheckValueFacets(::System::Int16 E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Int16, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}

		static ::System::Decimal Power(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Decimal(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_POWER_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}

		::System::Xml::Schema::RestrictionFacets* ConstructRestriction(::System::Xml::Schema::DatatypeImplementation* EFC5211D673E8B5E, ::System::Xml::Schema::XmlSchemaObjectCollection* ADAF59E34653AF54, ::System::Xml::XmlNameTable* E3D75CFDD3920034)
		{
			return ((::System::Xml::Schema::RestrictionFacets*(*)(::PVOID, ::System::Xml::Schema::DatatypeImplementation*, ::System::Xml::Schema::XmlSchemaObjectCollection*, ::System::Xml::XmlNameTable*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_CONSTRUCTRESTRICTION_OFFSET))(this, EFC5211D673E8B5E, ADAF59E34653AF54, E3D75CFDD3920034);
		}

		::System::Exception* CheckValueFacets_1(::System::Double E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Double, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_1_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}

		::System::Exception* CheckValueFacets_2(::System::Int64 E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Int64, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_2_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}

		::System::Exception* CheckValueFacets_3(::System::TimeSpan E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::TimeSpan, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_3_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}

		::System::Exception* CheckValueFacets_4(::System::Int32 E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Int32, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_4_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}

		::System::Exception* CheckValueFacets_5(::System::Object* E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Object*, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_5_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}

		::System::Exception* CheckValueFacets_6(::Il2CppArray<::System::Byte>* E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::Il2CppArray<::System::Byte>*, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_6_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}

		::System::Exception* CheckValueFacets_7(::System::DateTime E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::DateTime, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_7_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}

		::System::Exception* CheckLexicalFacets(::System::String*& FF1FDEA0DAC742A8, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::String*&, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKLEXICALFACETS_OFFSET))(this, FF1FDEA0DAC742A8, EFC5211D673E8B5E);
		}

		::System::Exception* CheckValueFacets_8(::System::String* E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::String*, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_8_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}

		::System::Exception* CheckValueFacets_9(::System::Decimal E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Decimal, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_9_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}

		::System::Exception* CheckValueFacets_10(::System::Single E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Single, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_10_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}

		::System::Exception* CheckValueFacets_11(::System::Xml::XmlQualifiedName* E195662459BB85EA, ::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E)
		{
			return ((::System::Exception*(*)(::PVOID, ::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_CHECKVALUEFACETS_11_OFFSET))(this, E195662459BB85EA, EFC5211D673E8B5E);
		}
	};
}
