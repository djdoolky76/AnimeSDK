#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/BaseProcessor.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaDerivationMethod.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaForm.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections { class ArrayList; }
namespace System::Collections { class Hashtable; }
namespace System::Collections { class SortedList; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml { class XmlReaderSettings; }
namespace System::Xml { class XmlResolver; }
namespace System::Xml::Schema { class RedefineEntry; }
namespace System::Xml::Schema { class SchemaNames; }
namespace System::Xml::Schema { class ValidationEventHandler; }
namespace System::Xml::Schema { class XmlSchema; }
namespace System::Xml::Schema { class XmlSchemaAnnotation; }
namespace System::Xml::Schema { class XmlSchemaAnyAttribute; }
namespace System::Xml::Schema { class XmlSchemaAttribute; }
namespace System::Xml::Schema { class XmlSchemaAttributeGroup; }
namespace System::Xml::Schema { class XmlSchemaCompilationSettings; }
namespace System::Xml::Schema { class XmlSchemaComplexType; }
namespace System::Xml::Schema { class XmlSchemaElement; }
namespace System::Xml::Schema { class XmlSchemaExternal; }
namespace System::Xml::Schema { class XmlSchemaGroup; }
namespace System::Xml::Schema { class XmlSchemaIdentityConstraint; }
namespace System::Xml::Schema { class XmlSchemaNotation; }
namespace System::Xml::Schema { class XmlSchemaObject; }
namespace System::Xml::Schema { class XmlSchemaObjectCollection; }
namespace System::Xml::Schema { class XmlSchemaParticle; }
namespace System::Xml::Schema { class XmlSchemaSimpleType; }

#define SYSTEM_XML_SCHEMA_PREPROCESSOR_BUILDREFNAMESPACES_OFFSET UNITYSDK_OFFSET(0x148F7860)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_BUILDSCHEMALIST_OFFSET UNITYSDK_OFFSET(0x148F4760)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_CHECKREFINEDATTRIBUTEGROUP_OFFSET UNITYSDK_OFFSET(0x148ED600)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_CHECKREFINEDCOMPLEXTYPE_OFFSET UNITYSDK_OFFSET(0x148EE730)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_CHECKREFINEDGROUP_OFFSET UNITYSDK_OFFSET(0x148ED3C0)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_CHECKREFINEDSIMPLETYPE_OFFSET UNITYSDK_OFFSET(0x148EF370)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_CLEANUPREDEFINE_OFFSET UNITYSDK_OFFSET(0x148F7DA0)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_CLEANUP_OFFSET UNITYSDK_OFFSET(0x148F7630)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_COPYINCLUDEDCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x148F7E70)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_COUNTGROUPSELFREFERENCE_OFFSET UNITYSDK_OFFSET(0x148F06E0)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_EXECUTE_OFFSET UNITYSDK_OFFSET(0x148F2F70)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_GETBUILDINSCHEMA_OFFSET UNITYSDK_OFFSET(0x148F1F60)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_GETCHAMELEONSCHEMA_OFFSET UNITYSDK_OFFSET(0x148F3590)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_GETINCLUDEDSET_OFFSET UNITYSDK_OFFSET(0x148EC750)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_GETPARENTSCHEMA_OFFSET UNITYSDK_OFFSET(0x148EC420)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_GETSCHEMAENTITY_OFFSET UNITYSDK_OFFSET(0x148F2F30)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_GET_ROOTSCHEMA_OFFSET UNITYSDK_OFFSET(0x148F96D0)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_LOADEXTERNALS_OFFSET UNITYSDK_OFFSET(0x148F36A0)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PARSEURI_OFFSET UNITYSDK_OFFSET(0x148F64E0)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSANNOTATION_1_OFFSET UNITYSDK_OFFSET(0x148F1ED0)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSANNOTATION_OFFSET UNITYSDK_OFFSET(0x148F1360)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSATTRIBUTECONTENT_OFFSET UNITYSDK_OFFSET(0x148F1B60)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSATTRIBUTEGROUP_OFFSET UNITYSDK_OFFSET(0x148ED450)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x148F0B00)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148F95B0)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSCOMPLEXTYPE_OFFSET UNITYSDK_OFFSET(0x148ED880)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSELEMENTCONTENT_OFFSET UNITYSDK_OFFSET(0x148EFBC0)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSELEMENT_OFFSET UNITYSDK_OFFSET(0x148EF580)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSGROUP_OFFSET UNITYSDK_OFFSET(0x148EC8C0)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSIDENTITYCONSTRAINT_OFFSET UNITYSDK_OFFSET(0x148F15E0)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSLOCALATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148F10B0)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSLOCALELEMENT_OFFSET UNITYSDK_OFFSET(0x148F7190)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSNOTATION_OFFSET UNITYSDK_OFFSET(0x148F61C0)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSPARTICLE_OFFSET UNITYSDK_OFFSET(0x148F6640)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSREDEFINE_OFFSET UNITYSDK_OFFSET(0x148EB390)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSSIMPLETYPE_OFFSET UNITYSDK_OFFSET(0x148EEB20)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESS_OFFSET UNITYSDK_OFFSET(0x148F49A0)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_RESOLVESCHEMALOCATIONURI_OFFSET UNITYSDK_OFFSET(0x148F1580)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_SETPARENT_OFFSET UNITYSDK_OFFSET(0x148EC8A0)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_SETSCHEMADEFAULTS_OFFSET UNITYSDK_OFFSET(0x148EC490)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_SET_CHAMELEONSCHEMAS_OFFSET UNITYSDK_OFFSET(0x148EB380)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_SET_READERSETTINGS_OFFSET UNITYSDK_OFFSET(0x148F6630)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_SET_SCHEMALOCATIONS_OFFSET UNITYSDK_OFFSET(0x148F96E0)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_SET_XMLRESOLVER_OFFSET UNITYSDK_OFFSET(0x148F1B50)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_VALIDATEIDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148F0350)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_VALIDATENAMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148EF770)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR_VALIDATEQNAMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148F0050)
#define SYSTEM_XML_SCHEMA_PREPROCESSOR__CTOR_OFFSET UNITYSDK_OFFSET(0x148F5FA0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int Preprocessor_TypeDefinitionIndex = 51015;

	class Preprocessor : public ::System::Xml::Schema::BaseProcessor
	{
	public:
		static ::System::Xml::Schema::XmlSchema** StaticGet_builtInSchemaForXmlNS()
		{
			return (::System::Xml::Schema::XmlSchema**)Il2CppClass::FromTypeDefinitionIndex(Preprocessor_TypeDefinitionIndex)->GetStaticField(0x26690, 2);
		}
		::System::String* targetNamespace; // 0x40
		::System::String* NsXsi; // 0x48
		::System::Collections::Hashtable* chameleonSchemas; // 0x50
		::System::Xml::XmlResolver* xmlResolver; // 0x58
		::System::Xml::Schema::XmlSchema* currentSchema; // 0x60
		::System::Xml::Schema::XmlSchema* rootSchemaForRedefine; // 0x68
		::System::Collections::Hashtable* referenceNamespaces; // 0x70
		::System::Collections::Hashtable* processedExternals; // 0x78
		::System::String* Xmlns; // 0x80
		::System::Xml::XmlReaderSettings* readerSettings; // 0x88
		::System::Xml::Schema::XmlSchema* rootSchema; // 0x90
		::System::Collections::Hashtable* schemaLocations; // 0x98
		::System::Collections::SortedList* lockList; // 0xA0
		::System::Collections::ArrayList* redefinedList; // 0xA8
		::System::Xml::Schema::XmlSchemaDerivationMethod finalDefault; // 0xB0
		::System::Xml::Schema::XmlSchemaDerivationMethod blockDefault; // 0xB4
		::System::Xml::Schema::XmlSchemaForm elementFormDefault; // 0xB8
		::System::Xml::Schema::XmlSchemaForm attributeFormDefault; // 0xBC

		::System::Void _ctor(::System::Xml::XmlNameTable* E3D75CFDD3920034, ::System::Xml::Schema::SchemaNames* E29A93BA834428E0, ::System::Xml::Schema::ValidationEventHandler* B0374BEBE76495F2, ::System::Xml::Schema::XmlSchemaCompilationSettings* B9659F60004B91F2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNameTable*, ::System::Xml::Schema::SchemaNames*, ::System::Xml::Schema::ValidationEventHandler*, ::System::Xml::Schema::XmlSchemaCompilationSettings*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR__CTOR_OFFSET))(this, E3D75CFDD3920034, E29A93BA834428E0, B0374BEBE76495F2, B9659F60004B91F2);
		}

		::System::Void set_ChameleonSchemas(::System::Collections::Hashtable* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Hashtable*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_SET_CHAMELEONSCHEMAS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void PreprocessRedefine(::System::Xml::Schema::RedefineEntry* B368E89B498B8E49)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::RedefineEntry*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSREDEFINE_OFFSET))(this, B368E89B498B8E49);
		}

		::System::Void PreprocessElement(::System::Xml::Schema::XmlSchemaElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSELEMENT_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void CheckRefinedGroup(::System::Xml::Schema::XmlSchemaGroup* F702B42BF3078ADF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaGroup*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_CHECKREFINEDGROUP_OFFSET))(this, F702B42BF3078ADF);
		}

		::System::Void PreprocessAttributes(::System::Xml::Schema::XmlSchemaObjectCollection* E03CC094BC740EE9, ::System::Xml::Schema::XmlSchemaAnyAttribute* A50D47E59CBF7FFA, ::System::Xml::Schema::XmlSchemaObject* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectCollection*, ::System::Xml::Schema::XmlSchemaAnyAttribute*, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSATTRIBUTES_OFFSET))(this, E03CC094BC740EE9, A50D47E59CBF7FFA, EF161BAA3C9EB0E2);
		}

		::System::Void CheckRefinedComplexType(::System::Xml::Schema::XmlSchemaComplexType* A96B46AEB6B7F1D4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_CHECKREFINEDCOMPLEXTYPE_OFFSET))(this, A96B46AEB6B7F1D4);
		}

		::System::Uri* ResolveSchemaLocationUri(::System::Xml::Schema::XmlSchema* EC04FF8E4A2236A6, ::System::String* B0245D0B3C71F0A1)
		{
			return ((::System::Uri*(*)(::PVOID, ::System::Xml::Schema::XmlSchema*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_RESOLVESCHEMALOCATIONURI_OFFSET))(this, EC04FF8E4A2236A6, B0245D0B3C71F0A1);
		}

		::System::Void ValidateIdAttribute(::System::Xml::Schema::XmlSchemaObject* E8F1995399C74A58)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_VALIDATEIDATTRIBUTE_OFFSET))(this, E8F1995399C74A58);
		}

		::System::Void PreprocessIdentityConstraint(::System::Xml::Schema::XmlSchemaIdentityConstraint* E3830BF6EA24FEBB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaIdentityConstraint*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSIDENTITYCONSTRAINT_OFFSET))(this, E3830BF6EA24FEBB);
		}

		::System::Void CheckRefinedAttributeGroup(::System::Xml::Schema::XmlSchemaAttributeGroup* E29EE0530D1DECCC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAttributeGroup*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_CHECKREFINEDATTRIBUTEGROUP_OFFSET))(this, E29EE0530D1DECCC);
		}

		static ::System::Xml::Schema::XmlSchema* GetParentSchema(::System::Xml::Schema::XmlSchemaObject* FC649439670C060F)
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_GETPARENTSCHEMA_OFFSET))(FC649439670C060F);
		}

		::System::Void SetParent(::System::Xml::Schema::XmlSchemaObject* E2CEC2A6690E15E9, ::System::Xml::Schema::XmlSchemaObject* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObject*, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_SETPARENT_OFFSET))(this, E2CEC2A6690E15E9, EF161BAA3C9EB0E2);
		}

		::System::Void ValidateQNameAttribute(::System::Xml::Schema::XmlSchemaObject* E8F1995399C74A58, ::System::String* B197975F150236B0, ::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObject*, ::System::String*, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_VALIDATEQNAMEATTRIBUTE_OFFSET))(this, E8F1995399C74A58, B197975F150236B0, E195662459BB85EA);
		}

		::System::Void SetSchemaDefaults(::System::Xml::Schema::XmlSchema* F79046517D6578E5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_SETSCHEMADEFAULTS_OFFSET))(this, F79046517D6578E5);
		}

		::System::Void set_XmlResolver(::System::Xml::XmlResolver* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlResolver*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_SET_XMLRESOLVER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void PreprocessLocalAttribute(::System::Xml::Schema::XmlSchemaAttribute* FD09AA06E7644632)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSLOCALATTRIBUTE_OFFSET))(this, FD09AA06E7644632);
		}

		::System::Void PreprocessElementContent(::System::Xml::Schema::XmlSchemaElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSELEMENTCONTENT_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void PreprocessSimpleType(::System::Xml::Schema::XmlSchemaSimpleType* F2FAD7B5A045F766, ::System::Boolean EAD381797FE6FE6D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSimpleType*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSSIMPLETYPE_OFFSET))(this, F2FAD7B5A045F766, EAD381797FE6FE6D);
		}

		::System::Void PreprocessAnnotation(::System::Xml::Schema::XmlSchemaObject* E6F08F3F9E4781E0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSANNOTATION_OFFSET))(this, E6F08F3F9E4781E0);
		}

		static ::System::Xml::Schema::XmlSchema* GetBuildInSchema()
		{
			return ((::System::Xml::Schema::XmlSchema*(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_GETBUILDINSCHEMA_OFFSET))();
		}

		::System::Object* GetSchemaEntity(::System::Uri* EAB7D03F21CFC839)
		{
			return ((::System::Object*(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_GETSCHEMAENTITY_OFFSET))(this, EAB7D03F21CFC839);
		}

		::System::Boolean Execute(::System::Xml::Schema::XmlSchema* F79046517D6578E5, ::System::String* F6C35320D9BA7FB0, ::System::Boolean A8198C8592899F29)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchema*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_EXECUTE_OFFSET))(this, F79046517D6578E5, F6C35320D9BA7FB0, A8198C8592899F29);
		}

		::System::Void PreprocessNotation(::System::Xml::Schema::XmlSchemaNotation* B5DF09B28861AF81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaNotation*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSNOTATION_OFFSET))(this, B5DF09B28861AF81);
		}

		::System::Void PreprocessAttributeGroup(::System::Xml::Schema::XmlSchemaAttributeGroup* E29EE0530D1DECCC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAttributeGroup*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSATTRIBUTEGROUP_OFFSET))(this, E29EE0530D1DECCC);
		}

		::System::Void set_ReaderSettings(::System::Xml::XmlReaderSettings* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlReaderSettings*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_SET_READERSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void PreprocessAttributeContent(::System::Xml::Schema::XmlSchemaAttribute* FD09AA06E7644632)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSATTRIBUTECONTENT_OFFSET))(this, FD09AA06E7644632);
		}

		::System::Void BuildSchemaList(::System::Xml::Schema::XmlSchema* F79046517D6578E5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_BUILDSCHEMALIST_OFFSET))(this, F79046517D6578E5);
		}

		::System::Void PreprocessParticle(::System::Xml::Schema::XmlSchemaParticle* BE06697397A5DF46)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSPARTICLE_OFFSET))(this, BE06697397A5DF46);
		}

		::System::Void Cleanup(::System::Xml::Schema::XmlSchema* F79046517D6578E5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_CLEANUP_OFFSET))(this, F79046517D6578E5);
		}

		::System::Void BuildRefNamespaces(::System::Xml::Schema::XmlSchema* F79046517D6578E5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_BUILDREFNAMESPACES_OFFSET))(this, F79046517D6578E5);
		}

		::System::Void LoadExternals(::System::Xml::Schema::XmlSchema* F79046517D6578E5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_LOADEXTERNALS_OFFSET))(this, F79046517D6578E5);
		}

		::System::Void CleanupRedefine(::System::Xml::Schema::XmlSchemaExternal* A0EAC4240C4D426B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaExternal*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_CLEANUPREDEFINE_OFFSET))(this, A0EAC4240C4D426B);
		}

		::System::Void PreprocessGroup(::System::Xml::Schema::XmlSchemaGroup* F702B42BF3078ADF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaGroup*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSGROUP_OFFSET))(this, F702B42BF3078ADF);
		}

		::System::Void ParseUri(::System::String* A5C4E8F89092F484, ::System::String* A315CCB7B9A70099, ::System::Xml::Schema::XmlSchemaObject* F0DF2D6A2B7F1B06)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PARSEURI_OFFSET))(this, A5C4E8F89092F484, A315CCB7B9A70099, F0DF2D6A2B7F1B06);
		}

		::System::Void PreprocessLocalElement(::System::Xml::Schema::XmlSchemaElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSLOCALELEMENT_OFFSET))(this, BB67C19784D6F00E);
		}

		::System::Void CopyIncludedComponents(::System::Xml::Schema::XmlSchema* B2DB5F9398B8DE4E, ::System::Xml::Schema::XmlSchema* F79046517D6578E5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchema*, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_COPYINCLUDEDCOMPONENTS_OFFSET))(this, B2DB5F9398B8DE4E, F79046517D6578E5);
		}

		::System::Void PreprocessAnnotation_1(::System::Xml::Schema::XmlSchemaAnnotation* B08755A98783D923)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnnotation*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSANNOTATION_1_OFFSET))(this, B08755A98783D923);
		}

		::System::Int32 CountGroupSelfReference(::System::Xml::Schema::XmlSchemaObjectCollection* A4EC6BB9DFA89506, ::System::Xml::XmlQualifiedName* E72BDBB74FF9E4A2, ::System::Xml::Schema::XmlSchemaGroup* ABFA75D486B96154)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectCollection*, ::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::XmlSchemaGroup*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_COUNTGROUPSELFREFERENCE_OFFSET))(this, A4EC6BB9DFA89506, E72BDBB74FF9E4A2, ABFA75D486B96154);
		}

		::System::Xml::Schema::XmlSchema* GetChameleonSchema(::System::String* F6C35320D9BA7FB0, ::System::Xml::Schema::XmlSchema* F79046517D6578E5)
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID, ::System::String*, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_GETCHAMELEONSCHEMA_OFFSET))(this, F6C35320D9BA7FB0, F79046517D6578E5);
		}

		::System::Void Preprocess(::System::Xml::Schema::XmlSchema* F79046517D6578E5, ::System::String* F6C35320D9BA7FB0, ::System::Collections::ArrayList* EE0E9B3E479FDF93)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchema*, ::System::String*, ::System::Collections::ArrayList*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESS_OFFSET))(this, F79046517D6578E5, F6C35320D9BA7FB0, EE0E9B3E479FDF93);
		}

		::System::Xml::Schema::XmlSchema* get_RootSchema()
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_GET_ROOTSCHEMA_OFFSET))(this);
		}

		::System::Void CheckRefinedSimpleType(::System::Xml::Schema::XmlSchemaSimpleType* F2D7E9968D6CBD1F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSimpleType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_CHECKREFINEDSIMPLETYPE_OFFSET))(this, F2D7E9968D6CBD1F);
		}

		::System::Void PreprocessAttribute(::System::Xml::Schema::XmlSchemaAttribute* FD09AA06E7644632)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSATTRIBUTE_OFFSET))(this, FD09AA06E7644632);
		}

		::System::Void PreprocessComplexType(::System::Xml::Schema::XmlSchemaComplexType* E523FAA7B0D5AC90, ::System::Boolean EAD381797FE6FE6D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_PREPROCESSCOMPLEXTYPE_OFFSET))(this, E523FAA7B0D5AC90, EAD381797FE6FE6D);
		}

		::System::Void set_SchemaLocations(::System::Collections::Hashtable* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Hashtable*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_SET_SCHEMALOCATIONS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ValidateNameAttribute(::System::Xml::Schema::XmlSchemaObject* E8F1995399C74A58)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_VALIDATENAMEATTRIBUTE_OFFSET))(this, E8F1995399C74A58);
		}

		::System::Void GetIncludedSet(::System::Xml::Schema::XmlSchema* F79046517D6578E5, ::System::Collections::ArrayList* B289682250EAE7C4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchema*, ::System::Collections::ArrayList*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_PREPROCESSOR_GETINCLUDEDSET_OFFSET))(this, F79046517D6578E5, B289682250EAE7C4);
		}
	};
}
