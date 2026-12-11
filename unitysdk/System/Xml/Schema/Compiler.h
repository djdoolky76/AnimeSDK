#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/BaseProcessor.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaContentType.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaDerivationMethod.h"
#include "unitysdk/System/Decimal.h"

namespace System { class String; }
namespace System::Collections { class ArrayList; }
namespace System::Collections { class Hashtable; }
namespace System::Collections { class Stack; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class ContentValidator; }
namespace System::Xml::Schema { class ParticleContentValidator; }
namespace System::Xml::Schema { class SchemaAttDef; }
namespace System::Xml::Schema { class SchemaDeclBase; }
namespace System::Xml::Schema { class SchemaInfo; }
namespace System::Xml::Schema { class ValidationEventHandler; }
namespace System::Xml::Schema { class XmlSchema; }
namespace System::Xml::Schema { class XmlSchemaAll; }
namespace System::Xml::Schema { class XmlSchemaAnnotated; }
namespace System::Xml::Schema { class XmlSchemaAny; }
namespace System::Xml::Schema { class XmlSchemaAnyAttribute; }
namespace System::Xml::Schema { class XmlSchemaAttribute; }
namespace System::Xml::Schema { class XmlSchemaAttributeGroup; }
namespace System::Xml::Schema { class XmlSchemaChoice; }
namespace System::Xml::Schema { class XmlSchemaCompilationSettings; }
namespace System::Xml::Schema { class XmlSchemaComplexContent; }
namespace System::Xml::Schema { class XmlSchemaComplexContentExtension; }
namespace System::Xml::Schema { class XmlSchemaComplexContentRestriction; }
namespace System::Xml::Schema { class XmlSchemaComplexType; }
namespace System::Xml::Schema { class XmlSchemaElement; }
namespace System::Xml::Schema { class XmlSchemaGroup; }
namespace System::Xml::Schema { class XmlSchemaGroupBase; }
namespace System::Xml::Schema { class XmlSchemaGroupRef; }
namespace System::Xml::Schema { class XmlSchemaIdentityConstraint; }
namespace System::Xml::Schema { class XmlSchemaObjectCollection; }
namespace System::Xml::Schema { class XmlSchemaObjectTable; }
namespace System::Xml::Schema { class XmlSchemaParticle; }
namespace System::Xml::Schema { class XmlSchemaSequence; }
namespace System::Xml::Schema { class XmlSchemaSet; }
namespace System::Xml::Schema { class XmlSchemaSimpleContentExtension; }
namespace System::Xml::Schema { class XmlSchemaSimpleContentRestriction; }
namespace System::Xml::Schema { class XmlSchemaSimpleType; }
namespace System::Xml::Schema { class XmlSchemaSubstitutionGroup; }
namespace System::Xml::Schema { class XmlSchemaType; }

#define SYSTEM_XML_SCHEMA_COMPILER_BUILDPARTICLECONTENTMODEL_OFFSET UNITYSDK_OFFSET(0x1494C220)
#define SYSTEM_XML_SCHEMA_COMPILER_CALCULATEEFFECTIVETOTALRANGE_OFFSET UNITYSDK_OFFSET(0x149461D0)
#define SYSTEM_XML_SCHEMA_COMPILER_CANNONICALIZEALL_OFFSET UNITYSDK_OFFSET(0x14935AC0)
#define SYSTEM_XML_SCHEMA_COMPILER_CANNONICALIZECHOICE_OFFSET UNITYSDK_OFFSET(0x14935E00)
#define SYSTEM_XML_SCHEMA_COMPILER_CANNONICALIZEELEMENT_OFFSET UNITYSDK_OFFSET(0x149498A0)
#define SYSTEM_XML_SCHEMA_COMPILER_CANNONICALIZEGROUPREF_OFFSET UNITYSDK_OFFSET(0x149353F0)
#define SYSTEM_XML_SCHEMA_COMPILER_CANNONICALIZEPARTICLE_OFFSET UNITYSDK_OFFSET(0x14935280)
#define SYSTEM_XML_SCHEMA_COMPILER_CANNONICALIZEPOINTLESSROOT_OFFSET UNITYSDK_OFFSET(0x149436E0)
#define SYSTEM_XML_SCHEMA_COMPILER_CANNONICALIZESEQUENCE_OFFSET UNITYSDK_OFFSET(0x149365B0)
#define SYSTEM_XML_SCHEMA_COMPILER_CHECKATRRIBUTEGROUPRESTRICTION_OFFSET UNITYSDK_OFFSET(0x149482C0)
#define SYSTEM_XML_SCHEMA_COMPILER_CHECKPARTICLEDERIVATION_1_OFFSET UNITYSDK_OFFSET(0x14948040)
#define SYSTEM_XML_SCHEMA_COMPILER_CHECKPARTICLEDERIVATION_OFFSET UNITYSDK_OFFSET(0x149430D0)
#define SYSTEM_XML_SCHEMA_COMPILER_CHECKUNIONTYPE_OFFSET UNITYSDK_OFFSET(0x14942FA0)
#define SYSTEM_XML_SCHEMA_COMPILER_CLEANUPATTRIBUTEGROUP_OFFSET UNITYSDK_OFFSET(0x1493C520)
#define SYSTEM_XML_SCHEMA_COMPILER_CLEANUPATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1493BD50)
#define SYSTEM_XML_SCHEMA_COMPILER_CLEANUPATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1493BE00)
#define SYSTEM_XML_SCHEMA_COMPILER_CLEANUPCOMPLEXTYPE_OFFSET UNITYSDK_OFFSET(0x149420C0)
#define SYSTEM_XML_SCHEMA_COMPILER_CLEANUPELEMENT_OFFSET UNITYSDK_OFFSET(0x1493C1E0)
#define SYSTEM_XML_SCHEMA_COMPILER_CLEANUPGROUP_OFFSET UNITYSDK_OFFSET(0x1494A500)
#define SYSTEM_XML_SCHEMA_COMPILER_CLEANUPPARTICLE_OFFSET UNITYSDK_OFFSET(0x1493C070)
#define SYSTEM_XML_SCHEMA_COMPILER_CLEANUPSIMPLETYPE_OFFSET UNITYSDK_OFFSET(0x14949750)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILEANYATTRIBUTEINTERSECTION_OFFSET UNITYSDK_OFFSET(0x1493A040)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILEANYATTRIBUTEUNION_OFFSET UNITYSDK_OFFSET(0x1493A120)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILEATTRIBUTEGROUP_OFFSET UNITYSDK_OFFSET(0x14939460)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14938B30)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILEBASEMEMBERTYPES_OFFSET UNITYSDK_OFFSET(0x1494CAE0)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILECOMPLEXCONTENTEXTENSION_OFFSET UNITYSDK_OFFSET(0x1494AE00)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILECOMPLEXCONTENTRESTRICTION_OFFSET UNITYSDK_OFFSET(0x1494CF90)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILECOMPLEXCONTENT_OFFSET UNITYSDK_OFFSET(0x1494D660)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILECOMPLEXTYPEELEMENTS_OFFSET UNITYSDK_OFFSET(0x14948120)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILECOMPLEXTYPE_OFFSET UNITYSDK_OFFSET(0x14944960)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILECONTENTTYPEPARTICLE_OFFSET UNITYSDK_OFFSET(0x1494A3A0)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILEELEMENT_OFFSET UNITYSDK_OFFSET(0x1493A650)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILEGROUP_OFFSET UNITYSDK_OFFSET(0x1494A300)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILEIDENTITYCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x149455C0)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILELOCALATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14936CF0)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILEPARTICLEELEMENTS_1_OFFSET UNITYSDK_OFFSET(0x14941D40)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILEPARTICLEELEMENTS_OFFSET UNITYSDK_OFFSET(0x1493A510)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILESIMPLECONTENTEXTENSION_OFFSET UNITYSDK_OFFSET(0x14947D90)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILESIMPLECONTENTRESTRICTION_OFFSET UNITYSDK_OFFSET(0x1494A540)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILESIMPLETYPE_OFFSET UNITYSDK_OFFSET(0x14934670)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILESUBSTITUTIONGROUP_OFFSET UNITYSDK_OFFSET(0x1494BC90)
#define SYSTEM_XML_SCHEMA_COMPILER_COMPILE_OFFSET UNITYSDK_OFFSET(0x1493C8F0)
#define SYSTEM_XML_SCHEMA_COMPILER_COPYPOSITION_OFFSET UNITYSDK_OFFSET(0x1493BF70)
#define SYSTEM_XML_SCHEMA_COMPILER_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1493C880)
#define SYSTEM_XML_SCHEMA_COMPILER_GETANYSCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x14944810)
#define SYSTEM_XML_SCHEMA_COMPILER_GETCOMPLEXTYPE_OFFSET UNITYSDK_OFFSET(0x1494AAE0)
#define SYSTEM_XML_SCHEMA_COMPILER_GETMAPPINGPARTICLE_OFFSET UNITYSDK_OFFSET(0x1493BC00)
#define SYSTEM_XML_SCHEMA_COMPILER_GETSCHEMACONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x14947D10)
#define SYSTEM_XML_SCHEMA_COMPILER_GETSIMPLETYPE_OFFSET UNITYSDK_OFFSET(0x14934570)
#define SYSTEM_XML_SCHEMA_COMPILER_IMPORTALLCOMPILEDSCHEMAS_OFFSET UNITYSDK_OFFSET(0x149400D0)
#define SYSTEM_XML_SCHEMA_COMPILER_ISANYFROMANY_OFFSET UNITYSDK_OFFSET(0x149350E0)
#define SYSTEM_XML_SCHEMA_COMPILER_ISCHOICEFROMCHOICESUBSTGROUP_OFFSET UNITYSDK_OFFSET(0x14949BE0)
#define SYSTEM_XML_SCHEMA_COMPILER_ISELEMENTFROMANY_OFFSET UNITYSDK_OFFSET(0x14949510)
#define SYSTEM_XML_SCHEMA_COMPILER_ISELEMENTFROMELEMENT_OFFSET UNITYSDK_OFFSET(0x14942D10)
#define SYSTEM_XML_SCHEMA_COMPILER_ISELEMENTFROMGROUPBASE_OFFSET UNITYSDK_OFFSET(0x14946E30)
#define SYSTEM_XML_SCHEMA_COMPILER_ISFIXEDEQUAL_OFFSET UNITYSDK_OFFSET(0x1493A340)
#define SYSTEM_XML_SCHEMA_COMPILER_ISGROUPBASEFROMANY_OFFSET UNITYSDK_OFFSET(0x14945CE0)
#define SYSTEM_XML_SCHEMA_COMPILER_ISGROUPBASEFROMGROUPBASE_OFFSET UNITYSDK_OFFSET(0x14947950)
#define SYSTEM_XML_SCHEMA_COMPILER_ISPARTICLEEMPTIABLE_OFFSET UNITYSDK_OFFSET(0x1493BCE0)
#define SYSTEM_XML_SCHEMA_COMPILER_ISPROCESSCONTENTSRESTRICTED_OFFSET UNITYSDK_OFFSET(0x1493A230)
#define SYSTEM_XML_SCHEMA_COMPILER_ISSEQUENCEFROMALL_OFFSET UNITYSDK_OFFSET(0x1493B790)
#define SYSTEM_XML_SCHEMA_COMPILER_ISSEQUENCEFROMCHOICE_OFFSET UNITYSDK_OFFSET(0x14949DC0)
#define SYSTEM_XML_SCHEMA_COMPILER_ISVALIDOCCURRENCERANGERESTRICTION_1_OFFSET UNITYSDK_OFFSET(0x149351A0)
#define SYSTEM_XML_SCHEMA_COMPILER_ISVALIDOCCURRENCERANGERESTRICTION_OFFSET UNITYSDK_OFFSET(0x14946D70)
#define SYSTEM_XML_SCHEMA_COMPILER_ISVALIDRESTRICTION_OFFSET UNITYSDK_OFFSET(0x14943B70)
#define SYSTEM_XML_SCHEMA_COMPILER_OUTPUT_OFFSET UNITYSDK_OFFSET(0x1493ED60)
#define SYSTEM_XML_SCHEMA_COMPILER_PREPARE_OFFSET UNITYSDK_OFFSET(0x149401C0)
#define SYSTEM_XML_SCHEMA_COMPILER_PROCESSSUBSTITUTIONGROUPS_OFFSET UNITYSDK_OFFSET(0x1494B2C0)
#define SYSTEM_XML_SCHEMA_COMPILER_PUSHCOMPLEXTYPE_OFFSET UNITYSDK_OFFSET(0x149480F0)
#define SYSTEM_XML_SCHEMA_COMPILER_RECURSIVELYCHECKREDEFINEDATTRIBUTEGROUPS_OFFSET UNITYSDK_OFFSET(0x14948240)
#define SYSTEM_XML_SCHEMA_COMPILER_RECURSIVELYCHECKREDEFINEDGROUPS_OFFSET UNITYSDK_OFFSET(0x14947F90)
#define SYSTEM_XML_SCHEMA_COMPILER_SETDEFAULTFIXED_OFFSET UNITYSDK_OFFSET(0x14948ED0)
#define SYSTEM_XML_SCHEMA_COMPILER_UPDATESFORSSIMPLETYPES_OFFSET UNITYSDK_OFFSET(0x1494ABD0)
#define SYSTEM_XML_SCHEMA_COMPILER__CTOR_OFFSET UNITYSDK_OFFSET(0x1494D2F0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int Compiler_TypeDefinitionIndex = 51101;

	class Compiler : public ::System::Xml::Schema::BaseProcessor
	{
	public:
		::System::Xml::Schema::XmlSchemaObjectTable* examplars; // 0x40
		::System::Xml::Schema::XmlSchemaObjectTable* schemaTypes; // 0x48
		::System::Collections::Hashtable* schemasToCompile; // 0x50
		::System::Xml::Schema::XmlSchema* schemaForSchema; // 0x58
		::System::String* restrictionErrorMsg; // 0x60
		::System::Collections::Hashtable* importedSchemas; // 0x68
		::System::Xml::Schema::XmlSchemaObjectTable* attributeGroups; // 0x70
		::System::Xml::Schema::XmlSchemaObjectTable* groups; // 0x78
		::System::Xml::Schema::XmlSchemaObjectTable* elements; // 0x80
		::System::Xml::Schema::XmlSchemaObjectTable* identityConstraints; // 0x88
		::System::Xml::Schema::XmlSchemaObjectTable* notations; // 0x90
		::System::Collections::Stack* complexTypeStack; // 0x98
		::System::Xml::Schema::XmlSchemaObjectTable* attributes; // 0xA0

		::System::Void _ctor(::System::Xml::XmlNameTable* E3D75CFDD3920034, ::System::Xml::Schema::ValidationEventHandler* B0374BEBE76495F2, ::System::Xml::Schema::XmlSchema* AC8D49BB96DCEBA7, ::System::Xml::Schema::XmlSchemaCompilationSettings* B9659F60004B91F2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNameTable*, ::System::Xml::Schema::ValidationEventHandler*, ::System::Xml::Schema::XmlSchema*, ::System::Xml::Schema::XmlSchemaCompilationSettings*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER__CTOR_OFFSET))(this, E3D75CFDD3920034, B0374BEBE76495F2, AC8D49BB96DCEBA7, B9659F60004B91F2);
		}

		::System::Xml::Schema::XmlSchemaSimpleType* GetSimpleType(::System::Xml::XmlQualifiedName* E72BDBB74FF9E4A2)
		{
			return ((::System::Xml::Schema::XmlSchemaSimpleType*(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_GETSIMPLETYPE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Boolean IsAnyFromAny(::System::Xml::Schema::XmlSchemaAny* B4001829C75DBF5B, ::System::Xml::Schema::XmlSchemaAny* A8F49DA161701E75)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAny*, ::System::Xml::Schema::XmlSchemaAny*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_ISANYFROMANY_OFFSET))(this, B4001829C75DBF5B, A8F49DA161701E75);
		}

		::System::Xml::Schema::XmlSchemaParticle* CannonicalizeParticle(::System::Xml::Schema::XmlSchemaParticle* BE06697397A5DF46, ::System::Boolean BC540AF61DCC47B7)
		{
			return ((::System::Xml::Schema::XmlSchemaParticle*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CANNONICALIZEPARTICLE_OFFSET))(this, BE06697397A5DF46, BC540AF61DCC47B7);
		}

		::System::Void CompileLocalAttributes(::System::Xml::Schema::XmlSchemaComplexType* A98BEC6EE073D302, ::System::Xml::Schema::XmlSchemaComplexType* EB9A73C68ED591B3, ::System::Xml::Schema::XmlSchemaObjectCollection* E03CC094BC740EE9, ::System::Xml::Schema::XmlSchemaAnyAttribute* A50D47E59CBF7FFA, ::System::Xml::Schema::XmlSchemaDerivationMethod AFB3246AABA99DE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*, ::System::Xml::Schema::XmlSchemaComplexType*, ::System::Xml::Schema::XmlSchemaObjectCollection*, ::System::Xml::Schema::XmlSchemaAnyAttribute*, ::System::Xml::Schema::XmlSchemaDerivationMethod))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILELOCALATTRIBUTES_OFFSET))(this, A98BEC6EE073D302, EB9A73C68ED591B3, E03CC094BC740EE9, A50D47E59CBF7FFA, AFB3246AABA99DE4);
		}

		::System::Void CompileParticleElements(::System::Xml::Schema::XmlSchemaParticle* BE06697397A5DF46)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILEPARTICLEELEMENTS_OFFSET))(this, BE06697397A5DF46);
		}

		::System::Boolean IsSequenceFromAll(::System::Xml::Schema::XmlSchemaSequence* B689FE558F7986CD, ::System::Xml::Schema::XmlSchemaAll* E03DAA428EEF57C9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSequence*, ::System::Xml::Schema::XmlSchemaAll*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_ISSEQUENCEFROMALL_OFFSET))(this, B689FE558F7986CD, E03DAA428EEF57C9);
		}

		::System::Void CleanupAttributes(::System::Xml::Schema::XmlSchemaObjectCollection* E03CC094BC740EE9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectCollection*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CLEANUPATTRIBUTES_OFFSET))(this, E03CC094BC740EE9);
		}

		::System::Xml::Schema::XmlSchemaParticle* CannonicalizeChoice(::System::Xml::Schema::XmlSchemaChoice* BFF578A9DB88A26A, ::System::Boolean BC540AF61DCC47B7)
		{
			return ((::System::Xml::Schema::XmlSchemaParticle*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaChoice*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CANNONICALIZECHOICE_OFFSET))(this, BFF578A9DB88A26A, BC540AF61DCC47B7);
		}

		::System::Void CleanupParticle(::System::Xml::Schema::XmlSchemaParticle* BE06697397A5DF46)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CLEANUPPARTICLE_OFFSET))(this, BE06697397A5DF46);
		}

		::System::Void CleanupAttributeGroup(::System::Xml::Schema::XmlSchemaAttributeGroup* E29EE0530D1DECCC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAttributeGroup*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CLEANUPATTRIBUTEGROUP_OFFSET))(this, E29EE0530D1DECCC);
		}

		::System::Boolean Execute(::System::Xml::Schema::XmlSchemaSet* F3C6A6F48AD69050, ::System::Xml::Schema::SchemaInfo* F8EEC04BD5B09C40)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSet*, ::System::Xml::Schema::SchemaInfo*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_EXECUTE_OFFSET))(this, F3C6A6F48AD69050, F8EEC04BD5B09C40);
		}

		::System::Void ImportAllCompiledSchemas(::System::Xml::Schema::XmlSchemaSet* F3C6A6F48AD69050)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_IMPORTALLCOMPILEDSCHEMAS_OFFSET))(this, F3C6A6F48AD69050);
		}

		::System::Void CompileParticleElements_1(::System::Xml::Schema::XmlSchemaComplexType* E523FAA7B0D5AC90, ::System::Xml::Schema::XmlSchemaParticle* BE06697397A5DF46)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*, ::System::Xml::Schema::XmlSchemaParticle*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILEPARTICLEELEMENTS_1_OFFSET))(this, E523FAA7B0D5AC90, BE06697397A5DF46);
		}

		::System::Boolean IsFixedEqual(::System::Xml::Schema::SchemaDeclBase* F23294D7049F9EAC, ::System::Xml::Schema::SchemaDeclBase* FAE1906FFA7AA7AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::SchemaDeclBase*, ::System::Xml::Schema::SchemaDeclBase*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_ISFIXEDEQUAL_OFFSET))(this, F23294D7049F9EAC, FAE1906FFA7AA7AB);
		}

		::System::Void CleanupComplexType(::System::Xml::Schema::XmlSchemaComplexType* E523FAA7B0D5AC90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CLEANUPCOMPLEXTYPE_OFFSET))(this, E523FAA7B0D5AC90);
		}

		::System::Boolean IsElementFromElement(::System::Xml::Schema::XmlSchemaElement* BA1749836AB17053, ::System::Xml::Schema::XmlSchemaElement* A0F11C09BC2F56D2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*, ::System::Xml::Schema::XmlSchemaElement*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_ISELEMENTFROMELEMENT_OFFSET))(this, BA1749836AB17053, A0F11C09BC2F56D2);
		}

		::System::Void CopyPosition(::System::Xml::Schema::XmlSchemaAnnotated* F057CEE851D2D769, ::System::Xml::Schema::XmlSchemaAnnotated* F4191CE07968336A, ::System::Boolean A663DCCC41B66C85)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnnotated*, ::System::Xml::Schema::XmlSchemaAnnotated*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COPYPOSITION_OFFSET))(this, F057CEE851D2D769, F4191CE07968336A, A663DCCC41B66C85);
		}

		::System::Void CheckUnionType(::System::Xml::Schema::XmlSchemaSimpleType* B1634D3FD55266A3, ::System::Collections::ArrayList* B93C80C470B5E970, ::System::Xml::Schema::XmlSchemaSimpleType* AEA5C0F04D67366C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSimpleType*, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaSimpleType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CHECKUNIONTYPE_OFFSET))(this, B1634D3FD55266A3, B93C80C470B5E970, AEA5C0F04D67366C);
		}

		::System::Void CheckParticleDerivation(::System::Xml::Schema::XmlSchemaComplexType* E523FAA7B0D5AC90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CHECKPARTICLEDERIVATION_OFFSET))(this, E523FAA7B0D5AC90);
		}

		::System::Void CompileElement(::System::Xml::Schema::XmlSchemaElement* FCB949E566922179)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILEELEMENT_OFFSET))(this, FCB949E566922179);
		}

		::System::Boolean IsGroupBaseFromAny(::System::Xml::Schema::XmlSchemaGroupBase* ACDE4D8858FB5CAC, ::System::Xml::Schema::XmlSchemaAny* A8F49DA161701E75)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaGroupBase*, ::System::Xml::Schema::XmlSchemaAny*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_ISGROUPBASEFROMANY_OFFSET))(this, ACDE4D8858FB5CAC, A8F49DA161701E75);
		}

		::System::Boolean IsElementFromGroupBase(::System::Xml::Schema::XmlSchemaElement* BA1749836AB17053, ::System::Xml::Schema::XmlSchemaGroupBase* B9FB25C8C8E507F2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*, ::System::Xml::Schema::XmlSchemaGroupBase*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_ISELEMENTFROMGROUPBASE_OFFSET))(this, BA1749836AB17053, B9FB25C8C8E507F2);
		}

		::System::Xml::Schema::XmlSchemaContentType GetSchemaContentType(::System::Xml::Schema::XmlSchemaComplexType* E523FAA7B0D5AC90, ::System::Xml::Schema::XmlSchemaComplexContent* BAF26EC685895819, ::System::Xml::Schema::XmlSchemaParticle* BE06697397A5DF46)
		{
			return ((::System::Xml::Schema::XmlSchemaContentType(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*, ::System::Xml::Schema::XmlSchemaComplexContent*, ::System::Xml::Schema::XmlSchemaParticle*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_GETSCHEMACONTENTTYPE_OFFSET))(this, E523FAA7B0D5AC90, BAF26EC685895819, BE06697397A5DF46);
		}

		::System::Int32 GetMappingParticle(::System::Xml::Schema::XmlSchemaParticle* BE06697397A5DF46, ::System::Xml::Schema::XmlSchemaObjectCollection* B904F4E04F1C3620)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*, ::System::Xml::Schema::XmlSchemaObjectCollection*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_GETMAPPINGPARTICLE_OFFSET))(this, BE06697397A5DF46, B904F4E04F1C3620);
		}

		::System::Void CompileSimpleContentExtension(::System::Xml::Schema::XmlSchemaComplexType* E523FAA7B0D5AC90, ::System::Xml::Schema::XmlSchemaSimpleContentExtension* AE898F0C1DAA724D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*, ::System::Xml::Schema::XmlSchemaSimpleContentExtension*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILESIMPLECONTENTEXTENSION_OFFSET))(this, E523FAA7B0D5AC90, AE898F0C1DAA724D);
		}

		::System::Void RecursivelyCheckRedefinedGroups(::System::Xml::Schema::XmlSchemaGroup* A5829B7DEB9CEECF, ::System::Xml::Schema::XmlSchemaGroup* FF2A2CF4BA24CF50)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaGroup*, ::System::Xml::Schema::XmlSchemaGroup*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_RECURSIVELYCHECKREDEFINEDGROUPS_OFFSET))(this, A5829B7DEB9CEECF, FF2A2CF4BA24CF50);
		}

		::System::Void Output(::System::Xml::Schema::SchemaInfo* B4DBABBC65D475ED)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::SchemaInfo*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_OUTPUT_OFFSET))(this, B4DBABBC65D475ED);
		}

		::System::Boolean IsProcessContentsRestricted(::System::Xml::Schema::XmlSchemaComplexType* A98BEC6EE073D302, ::System::Xml::Schema::XmlSchemaAnyAttribute* EC5C3FEE41E680BA, ::System::Xml::Schema::XmlSchemaAnyAttribute* A1283832CFE3DB55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*, ::System::Xml::Schema::XmlSchemaAnyAttribute*, ::System::Xml::Schema::XmlSchemaAnyAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_ISPROCESSCONTENTSRESTRICTED_OFFSET))(this, A98BEC6EE073D302, EC5C3FEE41E680BA, A1283832CFE3DB55);
		}

		::System::Void PushComplexType(::System::Xml::Schema::XmlSchemaComplexType* E523FAA7B0D5AC90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_PUSHCOMPLEXTYPE_OFFSET))(this, E523FAA7B0D5AC90);
		}

		::System::Void CompileComplexTypeElements(::System::Xml::Schema::XmlSchemaComplexType* E523FAA7B0D5AC90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILECOMPLEXTYPEELEMENTS_OFFSET))(this, E523FAA7B0D5AC90);
		}

		::System::Void RecursivelyCheckRedefinedAttributeGroups(::System::Xml::Schema::XmlSchemaAttributeGroup* E29EE0530D1DECCC, ::System::Xml::Schema::XmlSchemaAttributeGroup* FC1D77DB8024ECEF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAttributeGroup*, ::System::Xml::Schema::XmlSchemaAttributeGroup*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_RECURSIVELYCHECKREDEFINEDATTRIBUTEGROUPS_OFFSET))(this, E29EE0530D1DECCC, FC1D77DB8024ECEF);
		}

		::System::Void CompileAttribute(::System::Xml::Schema::XmlSchemaAttribute* B9EA6B22F86272CC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILEATTRIBUTE_OFFSET))(this, B9EA6B22F86272CC);
		}

		::System::Boolean IsValidOccurrenceRangeRestriction(::System::Decimal BFA402E1A46D1D34, ::System::Decimal AD98330D6F56DD9F, ::System::Decimal A1ECF3D7FF100D9B, ::System::Decimal F984ED62E93BCB4E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Decimal, ::System::Decimal, ::System::Decimal, ::System::Decimal))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_ISVALIDOCCURRENCERANGERESTRICTION_OFFSET))(this, BFA402E1A46D1D34, AD98330D6F56DD9F, A1ECF3D7FF100D9B, F984ED62E93BCB4E);
		}

		::System::Void CompileIdentityConstraint(::System::Xml::Schema::XmlSchemaIdentityConstraint* EA5F891A71FB5476)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaIdentityConstraint*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILEIDENTITYCONSTRAINT_OFFSET))(this, EA5F891A71FB5476);
		}

		::System::Boolean IsElementFromAny(::System::Xml::Schema::XmlSchemaElement* BA1749836AB17053, ::System::Xml::Schema::XmlSchemaAny* A8F49DA161701E75)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*, ::System::Xml::Schema::XmlSchemaAny*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_ISELEMENTFROMANY_OFFSET))(this, BA1749836AB17053, A8F49DA161701E75);
		}

		::System::Void CleanupAttribute(::System::Xml::Schema::XmlSchemaAttribute* FD09AA06E7644632)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CLEANUPATTRIBUTE_OFFSET))(this, FD09AA06E7644632);
		}

		::System::Boolean IsParticleEmptiable(::System::Xml::Schema::XmlSchemaParticle* BE06697397A5DF46)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_ISPARTICLEEMPTIABLE_OFFSET))(this, BE06697397A5DF46);
		}

		::System::Void CompileAttributeGroup(::System::Xml::Schema::XmlSchemaAttributeGroup* E29EE0530D1DECCC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAttributeGroup*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILEATTRIBUTEGROUP_OFFSET))(this, E29EE0530D1DECCC);
		}

		::System::Boolean IsValidRestriction(::System::Xml::Schema::XmlSchemaParticle* ABD30C02C54F435E, ::System::Xml::Schema::XmlSchemaParticle* E48D534EB4BD510C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*, ::System::Xml::Schema::XmlSchemaParticle*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_ISVALIDRESTRICTION_OFFSET))(this, ABD30C02C54F435E, E48D534EB4BD510C);
		}

		::System::Xml::Schema::XmlSchemaParticle* CannonicalizeGroupRef(::System::Xml::Schema::XmlSchemaGroupRef* BCC0A9702B8B3752, ::System::Boolean BC540AF61DCC47B7)
		{
			return ((::System::Xml::Schema::XmlSchemaParticle*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaGroupRef*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CANNONICALIZEGROUPREF_OFFSET))(this, BCC0A9702B8B3752, BC540AF61DCC47B7);
		}

		::System::Boolean IsGroupBaseFromGroupBase(::System::Xml::Schema::XmlSchemaGroupBase* ACDE4D8858FB5CAC, ::System::Xml::Schema::XmlSchemaGroupBase* B9FB25C8C8E507F2, ::System::Boolean E231C59855EBC753)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaGroupBase*, ::System::Xml::Schema::XmlSchemaGroupBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_ISGROUPBASEFROMGROUPBASE_OFFSET))(this, ACDE4D8858FB5CAC, B9FB25C8C8E507F2, E231C59855EBC753);
		}

		::System::Xml::Schema::XmlSchemaParticle* CompileContentTypeParticle(::System::Xml::Schema::XmlSchemaParticle* BE06697397A5DF46)
		{
			return ((::System::Xml::Schema::XmlSchemaParticle*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILECONTENTTYPEPARTICLE_OFFSET))(this, BE06697397A5DF46);
		}

		::System::Boolean IsSequenceFromChoice(::System::Xml::Schema::XmlSchemaSequence* B689FE558F7986CD, ::System::Xml::Schema::XmlSchemaChoice* AC9AD3C37E3A01A1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSequence*, ::System::Xml::Schema::XmlSchemaChoice*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_ISSEQUENCEFROMCHOICE_OFFSET))(this, B689FE558F7986CD, AC9AD3C37E3A01A1);
		}

		::System::Void CleanupGroup(::System::Xml::Schema::XmlSchemaGroup* F702B42BF3078ADF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaGroup*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CLEANUPGROUP_OFFSET))(this, F702B42BF3078ADF);
		}

		::System::Boolean IsChoiceFromChoiceSubstGroup(::System::Xml::Schema::XmlSchemaChoice* B6E683B7A8322A4B, ::System::Xml::Schema::XmlSchemaChoice* AC9AD3C37E3A01A1)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaChoice*, ::System::Xml::Schema::XmlSchemaChoice*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_ISCHOICEFROMCHOICESUBSTGROUP_OFFSET))(this, B6E683B7A8322A4B, AC9AD3C37E3A01A1);
		}

		::System::Void CompileSimpleContentRestriction(::System::Xml::Schema::XmlSchemaComplexType* E523FAA7B0D5AC90, ::System::Xml::Schema::XmlSchemaSimpleContentRestriction* B4C0F8B6AFCCD2A6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*, ::System::Xml::Schema::XmlSchemaSimpleContentRestriction*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILESIMPLECONTENTRESTRICTION_OFFSET))(this, E523FAA7B0D5AC90, B4C0F8B6AFCCD2A6);
		}

		::System::Void CalculateEffectiveTotalRange(::System::Xml::Schema::XmlSchemaParticle* BE06697397A5DF46, ::System::Decimal& BFA402E1A46D1D34, ::System::Decimal& AD98330D6F56DD9F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*, ::System::Decimal&, ::System::Decimal&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CALCULATEEFFECTIVETOTALRANGE_OFFSET))(this, BE06697397A5DF46, BFA402E1A46D1D34, AD98330D6F56DD9F);
		}

		::System::Void UpdateSForSSimpleTypes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_UPDATESFORSSIMPLETYPES_OFFSET))(this);
		}

		::System::Void SetDefaultFixed(::System::Xml::Schema::XmlSchemaAttribute* B9EA6B22F86272CC, ::System::Xml::Schema::SchemaAttDef* FA8FB6EA687F3DDC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAttribute*, ::System::Xml::Schema::SchemaAttDef*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_SETDEFAULTFIXED_OFFSET))(this, B9EA6B22F86272CC, FA8FB6EA687F3DDC);
		}

		::System::Void CleanupElement(::System::Xml::Schema::XmlSchemaElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CLEANUPELEMENT_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Xml::Schema::XmlSchemaAnyAttribute* CompileAnyAttributeUnion(::System::Xml::Schema::XmlSchemaAnyAttribute* BF834F5665C88EA2, ::System::Xml::Schema::XmlSchemaAnyAttribute* E127E220E7FA5ED0)
		{
			return ((::System::Xml::Schema::XmlSchemaAnyAttribute*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnyAttribute*, ::System::Xml::Schema::XmlSchemaAnyAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILEANYATTRIBUTEUNION_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void CompileGroup(::System::Xml::Schema::XmlSchemaGroup* F702B42BF3078ADF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaGroup*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILEGROUP_OFFSET))(this, F702B42BF3078ADF);
		}

		::System::Xml::Schema::XmlSchemaParticle* CannonicalizeElement(::System::Xml::Schema::XmlSchemaElement* BB67C19784D6F00E)
		{
			return ((::System::Xml::Schema::XmlSchemaParticle*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CANNONICALIZEELEMENT_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void CompileComplexContentExtension(::System::Xml::Schema::XmlSchemaComplexType* E523FAA7B0D5AC90, ::System::Xml::Schema::XmlSchemaComplexContent* BAF26EC685895819, ::System::Xml::Schema::XmlSchemaComplexContentExtension* B43D7C3730416D09)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*, ::System::Xml::Schema::XmlSchemaComplexContent*, ::System::Xml::Schema::XmlSchemaComplexContentExtension*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILECOMPLEXCONTENTEXTENSION_OFFSET))(this, E523FAA7B0D5AC90, BAF26EC685895819, B43D7C3730416D09);
		}

		::System::Void ProcessSubstitutionGroups()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_PROCESSSUBSTITUTIONGROUPS_OFFSET))(this);
		}

		::System::Void CheckAtrributeGroupRestriction(::System::Xml::Schema::XmlSchemaAttributeGroup* FC1D77DB8024ECEF, ::System::Xml::Schema::XmlSchemaAttributeGroup* A62C5C06E9737C63)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAttributeGroup*, ::System::Xml::Schema::XmlSchemaAttributeGroup*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CHECKATRRIBUTEGROUPRESTRICTION_OFFSET))(this, FC1D77DB8024ECEF, A62C5C06E9737C63);
		}

		::System::Xml::Schema::XmlSchemaParticle* CannonicalizeAll(::System::Xml::Schema::XmlSchemaAll* E0928E109155FF87, ::System::Boolean BC540AF61DCC47B7)
		{
			return ((::System::Xml::Schema::XmlSchemaParticle*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAll*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CANNONICALIZEALL_OFFSET))(this, E0928E109155FF87, BC540AF61DCC47B7);
		}

		::System::Boolean BuildParticleContentModel(::System::Xml::Schema::ParticleContentValidator* B7E3490904CA65C7, ::System::Xml::Schema::XmlSchemaParticle* BE06697397A5DF46)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::ParticleContentValidator*, ::System::Xml::Schema::XmlSchemaParticle*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_BUILDPARTICLECONTENTMODEL_OFFSET))(this, B7E3490904CA65C7, BE06697397A5DF46);
		}

		::System::Xml::Schema::XmlSchemaParticle* CannonicalizeSequence(::System::Xml::Schema::XmlSchemaSequence* A4FF82E8EFEACC43, ::System::Boolean BC540AF61DCC47B7)
		{
			return ((::System::Xml::Schema::XmlSchemaParticle*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSequence*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CANNONICALIZESEQUENCE_OFFSET))(this, A4FF82E8EFEACC43, BC540AF61DCC47B7);
		}

		::System::Xml::Schema::XmlSchemaComplexType* GetComplexType(::System::Xml::XmlQualifiedName* E72BDBB74FF9E4A2)
		{
			return ((::System::Xml::Schema::XmlSchemaComplexType*(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_GETCOMPLEXTYPE_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::Il2CppArray<::System::Xml::Schema::XmlSchemaSimpleType*>* CompileBaseMemberTypes(::System::Xml::Schema::XmlSchemaSimpleType* F2FAD7B5A045F766)
		{
			return ((::Il2CppArray<::System::Xml::Schema::XmlSchemaSimpleType*>*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSimpleType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILEBASEMEMBERTYPES_OFFSET))(this, F2FAD7B5A045F766);
		}

		::System::Xml::Schema::XmlSchemaAnyAttribute* CompileAnyAttributeIntersection(::System::Xml::Schema::XmlSchemaAnyAttribute* BF834F5665C88EA2, ::System::Xml::Schema::XmlSchemaAnyAttribute* E127E220E7FA5ED0)
		{
			return ((::System::Xml::Schema::XmlSchemaAnyAttribute*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnyAttribute*, ::System::Xml::Schema::XmlSchemaAnyAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILEANYATTRIBUTEINTERSECTION_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0);
		}

		::System::Void CompileComplexContentRestriction(::System::Xml::Schema::XmlSchemaComplexType* E523FAA7B0D5AC90, ::System::Xml::Schema::XmlSchemaComplexContent* BAF26EC685895819, ::System::Xml::Schema::XmlSchemaComplexContentRestriction* AC09CF10A9F540C0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*, ::System::Xml::Schema::XmlSchemaComplexContent*, ::System::Xml::Schema::XmlSchemaComplexContentRestriction*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILECOMPLEXCONTENTRESTRICTION_OFFSET))(this, E523FAA7B0D5AC90, BAF26EC685895819, AC09CF10A9F540C0);
		}

		::System::Void CompileSimpleType(::System::Xml::Schema::XmlSchemaSimpleType* F2FAD7B5A045F766)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSimpleType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILESIMPLETYPE_OFFSET))(this, F2FAD7B5A045F766);
		}

		::System::Xml::Schema::XmlSchemaParticle* CannonicalizePointlessRoot(::System::Xml::Schema::XmlSchemaParticle* BE06697397A5DF46)
		{
			return ((::System::Xml::Schema::XmlSchemaParticle*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CANNONICALIZEPOINTLESSROOT_OFFSET))(this, BE06697397A5DF46);
		}

		::System::Void Prepare(::System::Xml::Schema::XmlSchema* F79046517D6578E5, ::System::Boolean B1FA7091AE2288CE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchema*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_PREPARE_OFFSET))(this, F79046517D6578E5, B1FA7091AE2288CE);
		}

		::System::Void CheckParticleDerivation_1(::System::Xml::Schema::XmlSchemaParticle* ABD30C02C54F435E, ::System::Xml::Schema::XmlSchemaParticle* E48D534EB4BD510C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*, ::System::Xml::Schema::XmlSchemaParticle*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CHECKPARTICLEDERIVATION_1_OFFSET))(this, ABD30C02C54F435E, E48D534EB4BD510C);
		}

		::System::Void CompileSubstitutionGroup(::System::Xml::Schema::XmlSchemaSubstitutionGroup* A76DAEAE10EFD106)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSubstitutionGroup*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILESUBSTITUTIONGROUP_OFFSET))(this, A76DAEAE10EFD106);
		}

		::System::Void CompileComplexType(::System::Xml::Schema::XmlSchemaComplexType* E523FAA7B0D5AC90)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILECOMPLEXTYPE_OFFSET))(this, E523FAA7B0D5AC90);
		}

		::System::Void CleanupSimpleType(::System::Xml::Schema::XmlSchemaSimpleType* F2FAD7B5A045F766)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSimpleType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_CLEANUPSIMPLETYPE_OFFSET))(this, F2FAD7B5A045F766);
		}

		::System::Xml::Schema::ContentValidator* CompileComplexContent(::System::Xml::Schema::XmlSchemaComplexType* E523FAA7B0D5AC90)
		{
			return ((::System::Xml::Schema::ContentValidator*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILECOMPLEXCONTENT_OFFSET))(this, E523FAA7B0D5AC90);
		}

		::System::Boolean IsValidOccurrenceRangeRestriction_1(::System::Xml::Schema::XmlSchemaParticle* ABD30C02C54F435E, ::System::Xml::Schema::XmlSchemaParticle* E48D534EB4BD510C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*, ::System::Xml::Schema::XmlSchemaParticle*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_ISVALIDOCCURRENCERANGERESTRICTION_1_OFFSET))(this, ABD30C02C54F435E, E48D534EB4BD510C);
		}

		::System::Boolean Compile()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_COMPILE_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaType* GetAnySchemaType(::System::Xml::XmlQualifiedName* E72BDBB74FF9E4A2)
		{
			return ((::System::Xml::Schema::XmlSchemaType*(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_COMPILER_GETANYSCHEMATYPE_OFFSET))(this, E72BDBB74FF9E4A2);
		}
	};
}
