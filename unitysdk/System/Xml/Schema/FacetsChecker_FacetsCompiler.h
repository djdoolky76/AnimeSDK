#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/RestrictionFlags.h"
#include "unitysdk/System/Xml/Schema/XmlTypeCode.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Text { class StringBuilder; }
namespace System::Xml { class IXmlNamespaceResolver; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml::Schema { class DatatypeImplementation; }
namespace System::Xml::Schema { class RestrictionFacets; }
namespace System::Xml::Schema { class XmlSchemaDatatype; }
namespace System::Xml::Schema { class XmlSchemaFacet; }
namespace System::Xml::Schema { class XmlSchemaPatternFacet; }

#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_CHECKDUPFLAG_OFFSET UNITYSDK_OFFSET(0x149D7A20)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_CHECKPROHIBITEDFLAG_OFFSET UNITYSDK_OFFSET(0x149D7980)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_CHECKVALUE_OFFSET UNITYSDK_OFFSET(0x149D7C60)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEENUMERATIONFACET_OFFSET UNITYSDK_OFFSET(0x149D58F0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEFACETCOMBINATIONS_OFFSET UNITYSDK_OFFSET(0x149D7420)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEFRACTIONDIGITSFACET_OFFSET UNITYSDK_OFFSET(0x149D6CC0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILELENGTHFACET_OFFSET UNITYSDK_OFFSET(0x149D49D0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEMAXEXCLUSIVEFACET_OFFSET UNITYSDK_OFFSET(0x149D6610)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEMAXINCLUSIVEFACET_OFFSET UNITYSDK_OFFSET(0x149D63E0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEMAXLENGTHFACET_OFFSET UNITYSDK_OFFSET(0x149D5310)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEMINEXCLUSIVEFACET_OFFSET UNITYSDK_OFFSET(0x149D61B0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEMININCLUSIVEFACET_OFFSET UNITYSDK_OFFSET(0x149D5F80)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEMINLENGTHFACET_OFFSET UNITYSDK_OFFSET(0x149D4EB0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEPATTERNFACET_OFFSET UNITYSDK_OFFSET(0x149D5770)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILETOTALDIGITSFACET_OFFSET UNITYSDK_OFFSET(0x149D6840)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEWHITESPACEFACET_OFFSET UNITYSDK_OFFSET(0x149D5A60)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COPYFACETSFROMBASETYPE_OFFSET UNITYSDK_OFFSET(0x149D8500)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_FINISHFACETCOMPILE_OFFSET UNITYSDK_OFFSET(0x149D7040)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_PARSEFACETVALUE_OFFSET UNITYSDK_OFFSET(0x149D7AB0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_PREPROCESS_OFFSET UNITYSDK_OFFSET(0x149D8230)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_SETFLAG_1_OFFSET UNITYSDK_OFFSET(0x149D8BE0)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_SETFLAG_OFFSET UNITYSDK_OFFSET(0x149D7C00)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER__CCTOR_OFFSET UNITYSDK_OFFSET(0x149D8C20)
#define SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER__CTOR_OFFSET UNITYSDK_OFFSET(0x149D46C0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int FacetsChecker_FacetsCompiler_TypeDefinitionIndex = 51306;

	struct alignas(8) FacetsChecker_FacetsCompiler
	{
		static ::Il2CppArray<::System::Object*>** StaticGet_c_map()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(FacetsChecker_FacetsCompiler_TypeDefinitionIndex)->GetStaticField(0x26AE8, 2);
		}
		::System::Xml::Schema::DatatypeImplementation* datatype; // 0x10
		::System::Xml::Schema::RestrictionFacets* derivedRestriction; // 0x18
		::System::Xml::Schema::RestrictionFlags baseFlags; // 0x20
		::System::Xml::Schema::RestrictionFlags baseFixedFlags; // 0x24
		::System::Xml::Schema::RestrictionFlags validRestrictionFlags; // 0x28
		::System::Byte _padding0[0x4];
		::System::Xml::Schema::XmlSchemaDatatype* nonNegativeInt; // 0x30
		::System::Xml::Schema::XmlSchemaDatatype* builtInType; // 0x38
		::System::Xml::Schema::XmlTypeCode builtInEnum; // 0x40
		::System::Boolean firstPattern; // 0x44
		::System::Byte _padding1[0x3];
		::System::Text::StringBuilder* regStr; // 0x48
		::System::Xml::Schema::XmlSchemaPatternFacet* pattern_facet; // 0x50

		::System::Void _ctor(::System::Xml::Schema::DatatypeImplementation* A98F708E1F88C90B, ::System::Xml::Schema::RestrictionFacets* E8AE14AFDE796EE7)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::DatatypeImplementation*, ::System::Xml::Schema::RestrictionFacets*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER__CTOR_OFFSET))(this, A98F708E1F88C90B, E8AE14AFDE796EE7);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER__CCTOR_OFFSET))();
		}

		::System::Void CompileLengthFacet(::System::Xml::Schema::XmlSchemaFacet* BDF3441D938B53DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaFacet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILELENGTHFACET_OFFSET))(this, BDF3441D938B53DA);
		}

		::System::Void CompileMinLengthFacet(::System::Xml::Schema::XmlSchemaFacet* BDF3441D938B53DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaFacet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEMINLENGTHFACET_OFFSET))(this, BDF3441D938B53DA);
		}

		::System::Void CompileMaxLengthFacet(::System::Xml::Schema::XmlSchemaFacet* BDF3441D938B53DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaFacet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEMAXLENGTHFACET_OFFSET))(this, BDF3441D938B53DA);
		}

		::System::Void CompilePatternFacet(::System::Xml::Schema::XmlSchemaPatternFacet* BDF3441D938B53DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaPatternFacet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEPATTERNFACET_OFFSET))(this, BDF3441D938B53DA);
		}

		::System::Void CompileEnumerationFacet(::System::Xml::Schema::XmlSchemaFacet* BDF3441D938B53DA, ::System::Xml::IXmlNamespaceResolver* BDE8AE5DFA2422A9, ::System::Xml::XmlNameTable* E3D75CFDD3920034)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaFacet*, ::System::Xml::IXmlNamespaceResolver*, ::System::Xml::XmlNameTable*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEENUMERATIONFACET_OFFSET))(this, BDF3441D938B53DA, BDE8AE5DFA2422A9, E3D75CFDD3920034);
		}

		::System::Void CompileWhitespaceFacet(::System::Xml::Schema::XmlSchemaFacet* BDF3441D938B53DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaFacet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEWHITESPACEFACET_OFFSET))(this, BDF3441D938B53DA);
		}

		::System::Void CompileMaxInclusiveFacet(::System::Xml::Schema::XmlSchemaFacet* BDF3441D938B53DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaFacet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEMAXINCLUSIVEFACET_OFFSET))(this, BDF3441D938B53DA);
		}

		::System::Void CompileMaxExclusiveFacet(::System::Xml::Schema::XmlSchemaFacet* BDF3441D938B53DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaFacet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEMAXEXCLUSIVEFACET_OFFSET))(this, BDF3441D938B53DA);
		}

		::System::Void CompileMinInclusiveFacet(::System::Xml::Schema::XmlSchemaFacet* BDF3441D938B53DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaFacet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEMININCLUSIVEFACET_OFFSET))(this, BDF3441D938B53DA);
		}

		::System::Void CompileMinExclusiveFacet(::System::Xml::Schema::XmlSchemaFacet* BDF3441D938B53DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaFacet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEMINEXCLUSIVEFACET_OFFSET))(this, BDF3441D938B53DA);
		}

		::System::Void CompileTotalDigitsFacet(::System::Xml::Schema::XmlSchemaFacet* BDF3441D938B53DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaFacet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILETOTALDIGITSFACET_OFFSET))(this, BDF3441D938B53DA);
		}

		::System::Void CompileFractionDigitsFacet(::System::Xml::Schema::XmlSchemaFacet* BDF3441D938B53DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaFacet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEFRACTIONDIGITSFACET_OFFSET))(this, BDF3441D938B53DA);
		}

		::System::Void FinishFacetCompile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_FINISHFACETCOMPILE_OFFSET))(this);
		}

		::System::Void CheckValue(::System::Object* E195662459BB85EA, ::System::Xml::Schema::XmlSchemaFacet* BDF3441D938B53DA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Xml::Schema::XmlSchemaFacet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_CHECKVALUE_OFFSET))(this, E195662459BB85EA, BDF3441D938B53DA);
		}

		::System::Void CompileFacetCombinations()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COMPILEFACETCOMBINATIONS_OFFSET))(this);
		}

		::System::Void CopyFacetsFromBaseType()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_COPYFACETSFROMBASETYPE_OFFSET))(this);
		}

		::System::Object* ParseFacetValue(::System::Xml::Schema::XmlSchemaDatatype* EFC5211D673E8B5E, ::System::Xml::Schema::XmlSchemaFacet* BDF3441D938B53DA, ::System::String* A315CCB7B9A70099, ::System::Xml::IXmlNamespaceResolver* BDE8AE5DFA2422A9, ::System::Xml::XmlNameTable* E3D75CFDD3920034)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaDatatype*, ::System::Xml::Schema::XmlSchemaFacet*, ::System::String*, ::System::Xml::IXmlNamespaceResolver*, ::System::Xml::XmlNameTable*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_PARSEFACETVALUE_OFFSET))(this, EFC5211D673E8B5E, BDF3441D938B53DA, A315CCB7B9A70099, BDE8AE5DFA2422A9, E3D75CFDD3920034);
		}

		static ::System::String* Preprocess(::System::String* F6142D0129E5F19C)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_PREPROCESS_OFFSET))(F6142D0129E5F19C);
		}

		::System::Void CheckProhibitedFlag(::System::Xml::Schema::XmlSchemaFacet* BDF3441D938B53DA, ::System::Xml::Schema::RestrictionFlags BD376B44B1454F54, ::System::String* A24737F408AC5048)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaFacet*, ::System::Xml::Schema::RestrictionFlags, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_CHECKPROHIBITEDFLAG_OFFSET))(this, BDF3441D938B53DA, BD376B44B1454F54, A24737F408AC5048);
		}

		::System::Void CheckDupFlag(::System::Xml::Schema::XmlSchemaFacet* BDF3441D938B53DA, ::System::Xml::Schema::RestrictionFlags BD376B44B1454F54, ::System::String* A24737F408AC5048)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaFacet*, ::System::Xml::Schema::RestrictionFlags, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_CHECKDUPFLAG_OFFSET))(this, BDF3441D938B53DA, BD376B44B1454F54, A24737F408AC5048);
		}

		::System::Void SetFlag(::System::Xml::Schema::XmlSchemaFacet* BDF3441D938B53DA, ::System::Xml::Schema::RestrictionFlags BD376B44B1454F54)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaFacet*, ::System::Xml::Schema::RestrictionFlags))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_SETFLAG_OFFSET))(this, BDF3441D938B53DA, BD376B44B1454F54);
		}

		::System::Void SetFlag_1(::System::Xml::Schema::RestrictionFlags BD376B44B1454F54)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::RestrictionFlags))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FACETSCHECKER_FACETSCOMPILER_SETFLAG_1_OFFSET))(this, BD376B44B1454F54);
		}
	};
}
