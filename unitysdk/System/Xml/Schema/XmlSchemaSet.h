#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSeverityType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Collections/DictionaryEntry.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections { class Hashtable; }
namespace System::Collections { class ICollection; }
namespace System::Collections { class SortedList; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml { class XmlReader; }
namespace System::Xml { class XmlReaderSettings; }
namespace System::Xml { class XmlResolver; }
namespace System::Xml::Schema { class SchemaInfo; }
namespace System::Xml::Schema { class SchemaNames; }
namespace System::Xml::Schema { class ValidationEventArgs; }
namespace System::Xml::Schema { class ValidationEventHandler; }
namespace System::Xml::Schema { class XmlSchema; }
namespace System::Xml::Schema { class XmlSchemaCompilationSettings; }
namespace System::Xml::Schema { class XmlSchemaException; }
namespace System::Xml::Schema { class XmlSchemaObject; }
namespace System::Xml::Schema { class XmlSchemaObjectTable; }
namespace System::Xml::Schema { class XmlSchemaSubstitutionGroup; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_ADDSCHEMATOSET_OFFSET UNITYSDK_OFFSET(0x1488C090)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_ADDTOTABLE_OFFSET UNITYSDK_OFFSET(0x1488C7C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_ADD_1_OFFSET UNITYSDK_OFFSET(0x14889A60)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_ADD_2_OFFSET UNITYSDK_OFFSET(0x14889440)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_ADD_3_OFFSET UNITYSDK_OFFSET(0x1488E3A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_ADD_OFFSET UNITYSDK_OFFSET(0x148865A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_ADD_VALIDATIONEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x14885660)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_CLEARTABLES_OFFSET UNITYSDK_OFFSET(0x14885350)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_COMPILE_OFFSET UNITYSDK_OFFSET(0x14884D80)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_CONTAINS_OFFSET UNITYSDK_OFFSET(0x1488E5F0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_COPYFROMCOMPILEDSET_OFFSET UNITYSDK_OFFSET(0x148872C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_COPYTO_OFFSET UNITYSDK_OFFSET(0x1488CC80)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_FINDSCHEMABYNSANDURL_OFFSET UNITYSDK_OFFSET(0x14886190)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GETEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x1488E710)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GETRESOLVER_OFFSET UNITYSDK_OFFSET(0x14886170)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GETSCHEMABYURI_OFFSET UNITYSDK_OFFSET(0x1488E1B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GETSCHEMANAMES_OFFSET UNITYSDK_OFFSET(0x14889940)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GETTARGETNAMESPACE_OFFSET UNITYSDK_OFFSET(0x148897B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_COMPILATIONSETTINGS_OFFSET UNITYSDK_OFFSET(0x14885710)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_COMPILEDINFO_OFFSET UNITYSDK_OFFSET(0x1488D680)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x148899D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_GLOBALATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1488CDF0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_GLOBALELEMENTS_OFFSET UNITYSDK_OFFSET(0x14889A00)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_GLOBALTYPES_OFFSET UNITYSDK_OFFSET(0x1488D5C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_INTERNALSYNCOBJECT_OFFSET UNITYSDK_OFFSET(0x14885540)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_ISCOMPILED_OFFSET UNITYSDK_OFFSET(0x14889520)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_READERSETTINGS_OFFSET UNITYSDK_OFFSET(0x148894A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_SCHEMALOCATIONS_OFFSET UNITYSDK_OFFSET(0x1488E640)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_SORTEDSCHEMAS_OFFSET UNITYSDK_OFFSET(0x1488CDE0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_SUBSTITUTIONGROUPS_OFFSET UNITYSDK_OFFSET(0x1488D170)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_TYPEEXTENSIONS_OFFSET UNITYSDK_OFFSET(0x1488D620)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_INTERNALVALIDATIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x14885720)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_ISSCHEMALOADED_OFFSET UNITYSDK_OFFSET(0x14889E60)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_PARSESCHEMA_OFFSET UNITYSDK_OFFSET(0x1488A3A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_PREPROCESSSCHEMA_OFFSET UNITYSDK_OFFSET(0x148897E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_PROCESSNEWSUBSTITUTIONGROUPS_OFFSET UNITYSDK_OFFSET(0x1488D6D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_REMOVERECURSIVE_OFFSET UNITYSDK_OFFSET(0x1488A670)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_REMOVESCHEMAFROMCACHES_OFFSET UNITYSDK_OFFSET(0x14885750)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_REMOVESCHEMAFROMGLOBALTABLES_OFFSET UNITYSDK_OFFSET(0x1488B1C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_REMOVE_OFFSET UNITYSDK_OFFSET(0x1488D1D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_REMOVE_VALIDATIONEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0x148894B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_REPROCESS_OFFSET UNITYSDK_OFFSET(0x14891560)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_RESOLVESUBSTITUTIONGROUP_OFFSET UNITYSDK_OFFSET(0x1488DC10)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_SCHEMAS_1_OFFSET UNITYSDK_OFFSET(0x1488E180)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_SCHEMAS_OFFSET UNITYSDK_OFFSET(0x14889600)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_SENDVALIDATIONEVENT_OFFSET UNITYSDK_OFFSET(0x14885580)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_SET_COMPILATIONSETTINGS_OFFSET UNITYSDK_OFFSET(0x1488E630)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_SET_XMLRESOLVER_OFFSET UNITYSDK_OFFSET(0x1488C760)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET_VERIFYTABLES_OFFSET UNITYSDK_OFFSET(0x14889530)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1488E650)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASET__CTOR_OFFSET UNITYSDK_OFFSET(0x1488CE50)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaSet_TypeDefinitionIndex = 50832;

	class XmlSchemaSet : public ::System::Object
	{
	public:
		::System::Xml::Schema::ValidationEventHandler* internalEventHandler; // 0x10
		::System::Collections::SortedList* schemas; // 0x18
		::System::Xml::Schema::XmlSchemaObjectTable* schemaTypes; // 0x20
		::System::Xml::Schema::ValidationEventHandler* eventHandler; // 0x28
		::System::Collections::Hashtable* targetNamespaces; // 0x30
		::System::Xml::Schema::XmlSchemaObjectTable* typeExtensions; // 0x38
		::System::Xml::Schema::XmlSchemaObjectTable* substitutionGroups; // 0x40
		::System::Collections::Hashtable* chameleonSchemas; // 0x48
		::System::Xml::XmlReaderSettings* readerSettings; // 0x50
		::System::Xml::Schema::XmlSchema* schemaForSchema; // 0x58
		::System::Xml::Schema::XmlSchemaObjectTable* attributes; // 0x60
		::System::Xml::Schema::XmlSchemaCompilationSettings* compilationSettings; // 0x68
		::System::Collections::Hashtable* schemaLocations; // 0x70
		::System::Xml::Schema::SchemaNames* schemaNames; // 0x78
		::System::Xml::Schema::SchemaInfo* cachedCompiledInfo; // 0x80
		::System::Xml::XmlNameTable* nameTable; // 0x88
		::System::Xml::Schema::XmlSchemaObjectTable* elements; // 0x90
		::System::Object* internalSyncObject; // 0x98
		::System::Boolean compileAll; // 0xA0
		::System::Boolean isCompiled; // 0xA1

		::System::Void _ctor(::System::Xml::XmlNameTable* E3D75CFDD3920034)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNameTable*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET__CTOR_OFFSET))(this, E3D75CFDD3920034);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET__CTOR_1_OFFSET))(this);
		}

		::System::Void Compile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_COMPILE_OFFSET))(this);
		}

		::System::Void SendValidationEvent(::System::Xml::Schema::XmlSchemaException* E0AE31CDB5AC59D6, ::System::Xml::Schema::XmlSeverityType AFD9CE1D62DED79A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaException*, ::System::Xml::Schema::XmlSeverityType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_SENDVALIDATIONEVENT_OFFSET))(this, E0AE31CDB5AC59D6, AFD9CE1D62DED79A);
		}

		::System::Void add_ValidationEventHandler(::System::Xml::Schema::ValidationEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::ValidationEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_ADD_VALIDATIONEVENTHANDLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaCompilationSettings* get_CompilationSettings()
		{
			return ((::System::Xml::Schema::XmlSchemaCompilationSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_COMPILATIONSETTINGS_OFFSET))(this);
		}

		::System::Void InternalValidationCallback(::System::Object* E2BC5F5CB3DD818F, ::System::Xml::Schema::ValidationEventArgs* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Xml::Schema::ValidationEventArgs*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_INTERNALVALIDATIONCALLBACK_OFFSET))(this, E2BC5F5CB3DD818F, E0AE31CDB5AC59D6);
		}

		::System::Void RemoveSchemaFromCaches(::System::Xml::Schema::XmlSchema* F79046517D6578E5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_REMOVESCHEMAFROMCACHES_OFFSET))(this, F79046517D6578E5);
		}

		::System::Xml::XmlResolver* GetResolver()
		{
			return ((::System::Xml::XmlResolver*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GETRESOLVER_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchema* FindSchemaByNSAndUrl(::System::Uri* F545E3D201BABA8A, ::System::String* B7F66932B715F69C, ::Il2CppArray<::System::Collections::DictionaryEntry>* E8378574165297B4)
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID, ::System::Uri*, ::System::String*, ::Il2CppArray<::System::Collections::DictionaryEntry>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_FINDSCHEMABYNSANDURL_OFFSET))(this, F545E3D201BABA8A, B7F66932B715F69C, E8378574165297B4);
		}

		::System::Void Add(::System::Xml::Schema::XmlSchemaSet* EBF631602CEAFDC1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_ADD_OFFSET))(this, EBF631602CEAFDC1);
		}

		::System::Xml::XmlReaderSettings* get_ReaderSettings()
		{
			return ((::System::Xml::XmlReaderSettings*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_READERSETTINGS_OFFSET))(this);
		}

		::System::Void remove_ValidationEventHandler(::System::Xml::Schema::ValidationEventHandler* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::ValidationEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_REMOVE_VALIDATIONEVENTHANDLER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsCompiled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_ISCOMPILED_OFFSET))(this);
		}

		::System::Void VerifyTables()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_VERIFYTABLES_OFFSET))(this);
		}

		::System::Collections::ICollection* Schemas(::System::String* F6C35320D9BA7FB0)
		{
			return ((::System::Collections::ICollection*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_SCHEMAS_OFFSET))(this, F6C35320D9BA7FB0);
		}

		::System::Boolean PreprocessSchema(::System::Xml::Schema::XmlSchema*& F79046517D6578E5, ::System::String* F6C35320D9BA7FB0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchema*&, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_PREPROCESSSCHEMA_OFFSET))(this, F79046517D6578E5, F6C35320D9BA7FB0);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_COUNT_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObjectTable* get_GlobalElements()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_GLOBALELEMENTS_OFFSET))(this);
		}

		::System::Void Add_1(::System::String* F6C35320D9BA7FB0, ::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::Collections::Hashtable* BBC0171011ACE796)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Xml::XmlReader*, ::System::Collections::Hashtable*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_ADD_1_OFFSET))(this, F6C35320D9BA7FB0, E7463CBF5EA2F720, BBC0171011ACE796);
		}

		::System::Void RemoveSchemaFromGlobalTables(::System::Xml::Schema::XmlSchema* F79046517D6578E5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_REMOVESCHEMAFROMGLOBALTABLES_OFFSET))(this, F79046517D6578E5);
		}

		::System::Xml::Schema::XmlSchema* Add_2(::System::String* F6C35320D9BA7FB0, ::System::Xml::Schema::XmlSchema* F79046517D6578E5)
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID, ::System::String*, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_ADD_2_OFFSET))(this, F6C35320D9BA7FB0, F79046517D6578E5);
		}

		::System::String* GetTargetNamespace(::System::Xml::Schema::XmlSchema* F79046517D6578E5)
		{
			return ((::System::String*(*)(::PVOID, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GETTARGETNAMESPACE_OFFSET))(this, F79046517D6578E5);
		}

		::System::Void set_XmlResolver(::System::Xml::XmlResolver* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlResolver*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_SET_XMLRESOLVER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean AddToTable(::System::Xml::Schema::XmlSchemaObjectTable* BD91A5D348640D30, ::System::Xml::XmlQualifiedName* FC69DED3F6ABE1E6, ::System::Xml::Schema::XmlSchemaObject* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectTable*, ::System::Xml::XmlQualifiedName*, ::System::Xml::Schema::XmlSchemaObject*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_ADDTOTABLE_OFFSET))(this, BD91A5D348640D30, FC69DED3F6ABE1E6, BFADF3D8BE4A3DE6);
		}

		::System::Void CopyTo(::Il2CppArray<::System::Xml::Schema::XmlSchema*>* EBF631602CEAFDC1, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Xml::Schema::XmlSchema*>*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_COPYTO_OFFSET))(this, EBF631602CEAFDC1, A49D34EC4D431153);
		}

		::System::Collections::SortedList* get_SortedSchemas()
		{
			return ((::System::Collections::SortedList*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_SORTEDSCHEMAS_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObjectTable* get_GlobalAttributes()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_GLOBALATTRIBUTES_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObjectTable* get_SubstitutionGroups()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_SUBSTITUTIONGROUPS_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchema* Remove(::System::Xml::Schema::XmlSchema* F79046517D6578E5, ::System::Boolean A08349810F2231FE)
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID, ::System::Xml::Schema::XmlSchema*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_REMOVE_OFFSET))(this, F79046517D6578E5, A08349810F2231FE);
		}

		::System::Void ClearTables()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_CLEARTABLES_OFFSET))(this);
		}

		::System::Xml::Schema::SchemaInfo* get_CompiledInfo()
		{
			return ((::System::Xml::Schema::SchemaInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_COMPILEDINFO_OFFSET))(this);
		}

		::System::Boolean RemoveRecursive(::System::Xml::Schema::XmlSchema* F78C86F04F24717B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_REMOVERECURSIVE_OFFSET))(this, F78C86F04F24717B);
		}

		::System::Void AddSchemaToSet(::System::Xml::Schema::XmlSchema* F79046517D6578E5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_ADDSCHEMATOSET_OFFSET))(this, F79046517D6578E5);
		}

		::System::Void ProcessNewSubstitutionGroups(::System::Xml::Schema::XmlSchemaObjectTable* F4D59A060230461D, ::System::Boolean FBD33E5D6AA0194C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectTable*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_PROCESSNEWSUBSTITUTIONGROUPS_OFFSET))(this, F4D59A060230461D, FBD33E5D6AA0194C);
		}

		::System::Collections::ICollection* Schemas_1()
		{
			return ((::System::Collections::ICollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_SCHEMAS_1_OFFSET))(this);
		}

		::System::Boolean IsSchemaLoaded(::System::Uri* F545E3D201BABA8A, ::System::String* F6C35320D9BA7FB0, ::System::Xml::Schema::XmlSchema*& F79046517D6578E5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Uri*, ::System::String*, ::System::Xml::Schema::XmlSchema*&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_ISSCHEMALOADED_OFFSET))(this, F545E3D201BABA8A, F6C35320D9BA7FB0, F79046517D6578E5);
		}

		::System::Void ResolveSubstitutionGroup(::System::Xml::Schema::XmlSchemaSubstitutionGroup* A76DAEAE10EFD106, ::System::Xml::Schema::XmlSchemaObjectTable* E392A13472C2D86A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSubstitutionGroup*, ::System::Xml::Schema::XmlSchemaObjectTable*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_RESOLVESUBSTITUTIONGROUP_OFFSET))(this, A76DAEAE10EFD106, E392A13472C2D86A);
		}

		::System::Xml::Schema::XmlSchema* Add_3(::System::Xml::Schema::XmlSchema* F79046517D6578E5)
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_ADD_3_OFFSET))(this, F79046517D6578E5);
		}

		::System::Boolean Contains(::System::String* F6C35320D9BA7FB0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_CONTAINS_OFFSET))(this, F6C35320D9BA7FB0);
		}

		::System::Void set_CompilationSettings(::System::Xml::Schema::XmlSchemaCompilationSettings* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaCompilationSettings*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_SET_COMPILATIONSETTINGS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaObjectTable* get_GlobalTypes()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_GLOBALTYPES_OFFSET))(this);
		}

		::System::Collections::Hashtable* get_SchemaLocations()
		{
			return ((::System::Collections::Hashtable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_SCHEMALOCATIONS_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchema* ParseSchema(::System::String* F6C35320D9BA7FB0, ::System::Xml::XmlReader* E7463CBF5EA2F720)
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID, ::System::String*, ::System::Xml::XmlReader*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_PARSESCHEMA_OFFSET))(this, F6C35320D9BA7FB0, E7463CBF5EA2F720);
		}

		::System::Boolean GetSchemaByUri(::System::Uri* F545E3D201BABA8A, ::System::Xml::Schema::XmlSchema*& F79046517D6578E5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Uri*, ::System::Xml::Schema::XmlSchema*&))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GETSCHEMABYURI_OFFSET))(this, F545E3D201BABA8A, F79046517D6578E5);
		}

		::System::Object* get_InternalSyncObject()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_INTERNALSYNCOBJECT_OFFSET))(this);
		}

		::System::Xml::Schema::ValidationEventHandler* GetEventHandler()
		{
			return ((::System::Xml::Schema::ValidationEventHandler*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GETEVENTHANDLER_OFFSET))(this);
		}

		::System::Xml::Schema::SchemaNames* GetSchemaNames(::System::Xml::XmlNameTable* B49AEAB50F921074)
		{
			return ((::System::Xml::Schema::SchemaNames*(*)(::PVOID, ::System::Xml::XmlNameTable*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GETSCHEMANAMES_OFFSET))(this, B49AEAB50F921074);
		}

		::System::Xml::Schema::XmlSchema* Reprocess(::System::Xml::Schema::XmlSchema* F79046517D6578E5)
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_REPROCESS_OFFSET))(this, F79046517D6578E5);
		}

		::System::Void CopyFromCompiledSet(::System::Xml::Schema::XmlSchemaSet* B7BE88FE025D7ABA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSet*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_COPYFROMCOMPILEDSET_OFFSET))(this, B7BE88FE025D7ABA);
		}

		::System::Xml::Schema::XmlSchemaObjectTable* get_TypeExtensions()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASET_GET_TYPEEXTENSIONS_OFFSET))(this);
		}
	};
}
