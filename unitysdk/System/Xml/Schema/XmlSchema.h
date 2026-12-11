#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaDerivationMethod.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaForm.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaObject.h"

namespace System { class String; }
namespace System { class Uri; }
namespace System::Collections { class ArrayList; }
namespace System::Collections { class Hashtable; }
namespace System::Collections { class IList; }
namespace System::Xml { class XmlAttribute; }
namespace System::Xml { class XmlDocument; }
namespace System::Xml { class XmlNameTable; }
namespace System::Xml { class XmlReader; }
namespace System::Xml { class XmlResolver; }
namespace System::Xml::Schema { class SchemaInfo; }
namespace System::Xml::Schema { class ValidationEventHandler; }
namespace System::Xml::Schema { class XmlSchemaAnnotation; }
namespace System::Xml::Schema { class XmlSchemaCollection; }
namespace System::Xml::Schema { class XmlSchemaCompilationSettings; }
namespace System::Xml::Schema { class XmlSchemaObjectCollection; }
namespace System::Xml::Schema { class XmlSchemaObjectTable; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMA_ADDANNOTATION_OFFSET UNITYSDK_OFFSET(0x148998C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_CLONE_OFFSET UNITYSDK_OFFSET(0x14899470)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_COMPILESCHEMAINSET_OFFSET UNITYSDK_OFFSET(0x148997E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_COMPILESCHEMA_OFFSET UNITYSDK_OFFSET(0x14899970)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_DEEPCLONE_OFFSET UNITYSDK_OFFSET(0x14899C10)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GETEXTERNALSCHEMASLIST_OFFSET UNITYSDK_OFFSET(0x14885FA0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ATTRIBUTEFORMDEFAULT_OFFSET UNITYSDK_OFFSET(0x1489AB60)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ATTRIBUTEGROUPS_OFFSET UNITYSDK_OFFSET(0x1489AB80)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1488BFD0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_BASEURI_OFFSET UNITYSDK_OFFSET(0x14899960)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_BLOCKDEFAULT_OFFSET UNITYSDK_OFFSET(0x14899370)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_DOCUMENT_OFFSET UNITYSDK_OFFSET(0x148993B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ELEMENTFORMDEFAULT_OFFSET UNITYSDK_OFFSET(0x1489AE30)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ELEMENTS_OFFSET UNITYSDK_OFFSET(0x1488BF70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ERRORCOUNT_OFFSET UNITYSDK_OFFSET(0x14899360)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_FINALDEFAULT_OFFSET UNITYSDK_OFFSET(0x148993A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_GROUPS_OFFSET UNITYSDK_OFFSET(0x14899790)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_IDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14899380)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_IDENTITYCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x14899760)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_IDS_OFFSET UNITYSDK_OFFSET(0x14899390)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ID_OFFSET UNITYSDK_OFFSET(0x14899770)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_IMPORTEDNAMESPACES_OFFSET UNITYSDK_OFFSET(0x1488D690)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_IMPORTEDSCHEMAS_OFFSET UNITYSDK_OFFSET(0x1488A630)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_INCLUDES_OFFSET UNITYSDK_OFFSET(0x148998B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ISCHAMELEON_OFFSET UNITYSDK_OFFSET(0x1489AE40)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ISCOMPILEDBYSET_OFFSET UNITYSDK_OFFSET(0x14899780)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ISPREPROCESSED_OFFSET UNITYSDK_OFFSET(0x14899C00)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ISREDEFINED_OFFSET UNITYSDK_OFFSET(0x14899450)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0x14899950)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_NOTATIONS_OFFSET UNITYSDK_OFFSET(0x148997D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_SCHEMAID_OFFSET UNITYSDK_OFFSET(0x148893E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_SCHEMATYPES_OFFSET UNITYSDK_OFFSET(0x1488C030)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_TARGETNAMESPACE_OFFSET UNITYSDK_OFFSET(0x14899340)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x148997B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_READ_OFFSET UNITYSDK_OFFSET(0x1489AC00)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_SETISCOMPILED_OFFSET UNITYSDK_OFFSET(0x1489ABE0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_SETUNHANDLEDATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1489AE50)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_ATTRIBUTEFORMDEFAULT_OFFSET UNITYSDK_OFFSET(0x14899870)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_BASEURI_OFFSET UNITYSDK_OFFSET(0x1489AB50)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_BLOCKDEFAULT_OFFSET UNITYSDK_OFFSET(0x1489AB70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_ELEMENTFORMDEFAULT_OFFSET UNITYSDK_OFFSET(0x14899750)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_ERRORCOUNT_OFFSET UNITYSDK_OFFSET(0x14899880)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_FINALDEFAULT_OFFSET UNITYSDK_OFFSET(0x148998A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_IDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x14899460)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_ID_OFFSET UNITYSDK_OFFSET(0x1489ABF0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_ISCHAMELEON_OFFSET UNITYSDK_OFFSET(0x14899740)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_ISCOMPILEDBYSET_OFFSET UNITYSDK_OFFSET(0x14899730)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_ISPREPROCESSED_OFFSET UNITYSDK_OFFSET(0x14899890)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_ISREDEFINED_OFFSET UNITYSDK_OFFSET(0x14899350)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_TARGETNAMESPACE_OFFSET UNITYSDK_OFFSET(0x148997A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x14899440)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA__CCTOR_OFFSET UNITYSDK_OFFSET(0x148997C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMA__CTOR_OFFSET UNITYSDK_OFFSET(0x14899580)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchema_TypeDefinitionIndex = 50852;

	class XmlSchema : public ::System::Xml::Schema::XmlSchemaObject
	{
	public:
		static ::System::Int32* StaticGet_globalIdCounter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(XmlSchema_TypeDefinitionIndex)->GetStaticField(0xA560, 1);
		}
		::Il2CppArray<::System::Xml::XmlAttribute*>* moreAttributes; // 0x38
		::System::Xml::XmlDocument* document; // 0x40
		::System::Uri* baseUri; // 0x48
		::System::Xml::Schema::XmlSchemaObjectTable* attributeGroups; // 0x50
		::System::Xml::Schema::XmlSchemaObjectTable* identityConstraints; // 0x58
		::System::Collections::Hashtable* ids; // 0x60
		::System::Xml::Schema::XmlSchemaObjectCollection* includes; // 0x68
		::System::Xml::Schema::XmlSchemaObjectTable* groups; // 0x70
		::System::Collections::ArrayList* importedNamespaces; // 0x78
		::System::Xml::Schema::XmlSchemaObjectCollection* items; // 0x80
		::System::Xml::Schema::XmlSchemaObjectTable* attributes; // 0x88
		::System::Xml::Schema::XmlSchemaObjectTable* types; // 0x90
		::System::Collections::ArrayList* importedSchemas; // 0x98
		::System::Xml::Schema::XmlSchemaObjectTable* elements; // 0xA0
		::System::String* targetNs; // 0xA8
		::System::Xml::Schema::XmlSchemaObjectTable* notations; // 0xB0
		::System::String* version; // 0xB8
		::System::String* id; // 0xC0
		::System::Xml::Schema::XmlSchemaDerivationMethod blockDefault; // 0xC8
		::System::Xml::Schema::XmlSchemaForm elementFormDefault; // 0xCC
		::System::Xml::Schema::XmlSchemaForm attributeFormDefault; // 0xD0
		::System::Xml::Schema::XmlSchemaDerivationMethod finalDefault; // 0xD4
		::System::Int32 errorCount; // 0xD8
		::System::Boolean isChameleon; // 0xDC
		::System::Boolean isCompiled; // 0xDD
		::System::Boolean isPreprocessed; // 0xDE
		::System::Boolean isCompiledBySet; // 0xDF
		::System::Boolean isRedefined; // 0xE0
		::System::Byte _padding0[0x3];
		::System::Int32 schemaId; // 0xE4

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA__CTOR_OFFSET))(this);
		}

		::System::String* get_TargetNamespace()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_TARGETNAMESPACE_OFFSET))(this);
		}

		::System::Void set_IsRedefined(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_ISREDEFINED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_ErrorCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ERRORCOUNT_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaDerivationMethod get_BlockDefault()
		{
			return ((::System::Xml::Schema::XmlSchemaDerivationMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_BLOCKDEFAULT_OFFSET))(this);
		}

		::System::String* get_IdAttribute()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_IDATTRIBUTE_OFFSET))(this);
		}

		::System::Collections::Hashtable* get_Ids()
		{
			return ((::System::Collections::Hashtable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_IDS_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaDerivationMethod get_FinalDefault()
		{
			return ((::System::Xml::Schema::XmlSchemaDerivationMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_FINALDEFAULT_OFFSET))(this);
		}

		::System::Xml::XmlDocument* get_Document()
		{
			return ((::System::Xml::XmlDocument*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_DOCUMENT_OFFSET))(this);
		}

		::System::Void set_Version(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_VERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::ArrayList* get_ImportedNamespaces()
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_IMPORTEDNAMESPACES_OFFSET))(this);
		}

		::System::Boolean get_IsRedefined()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ISREDEFINED_OFFSET))(this);
		}

		::System::Void set_IdAttribute(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_IDATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchema* Clone()
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_CLONE_OFFSET))(this);
		}

		::System::Void set_IsCompiledBySet(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_ISCOMPILEDBYSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsChameleon(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_ISCHAMELEON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaObjectTable* get_Elements()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ELEMENTS_OFFSET))(this);
		}

		::System::Void set_ElementFormDefault(::System::Xml::Schema::XmlSchemaForm E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaForm))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_ELEMENTFORMDEFAULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void GetExternalSchemasList(::System::Collections::IList* A0A6E7CA9F44029D, ::System::Xml::Schema::XmlSchema* F79046517D6578E5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::IList*, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GETEXTERNALSCHEMASLIST_OFFSET))(this, A0A6E7CA9F44029D, F79046517D6578E5);
		}

		::System::Int32 get_SchemaId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_SCHEMAID_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObjectTable* get_IdentityConstraints()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_IDENTITYCONSTRAINTS_OFFSET))(this);
		}

		::System::String* get_Id()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ID_OFFSET))(this);
		}

		::System::Boolean get_IsCompiledBySet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ISCOMPILEDBYSET_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObjectTable* get_Groups()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_GROUPS_OFFSET))(this);
		}

		::System::Void set_TargetNamespace(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_TARGETNAMESPACE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Version()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_VERSION_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObjectTable* get_Notations()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_NOTATIONS_OFFSET))(this);
		}

		::System::Void CompileSchemaInSet(::System::Xml::XmlNameTable* E3D75CFDD3920034, ::System::Xml::Schema::ValidationEventHandler* B0374BEBE76495F2, ::System::Xml::Schema::XmlSchemaCompilationSettings* B9659F60004B91F2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNameTable*, ::System::Xml::Schema::ValidationEventHandler*, ::System::Xml::Schema::XmlSchemaCompilationSettings*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_COMPILESCHEMAINSET_OFFSET))(this, E3D75CFDD3920034, B0374BEBE76495F2, B9659F60004B91F2);
		}

		::System::Void set_AttributeFormDefault(::System::Xml::Schema::XmlSchemaForm E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaForm))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_ATTRIBUTEFORMDEFAULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ErrorCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_ERRORCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsPreprocessed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_ISPREPROCESSED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FinalDefault(::System::Xml::Schema::XmlSchemaDerivationMethod E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaDerivationMethod))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_FINALDEFAULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaObjectTable* get_SchemaTypes()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_SCHEMATYPES_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObjectCollection* get_Includes()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_INCLUDES_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObjectTable* get_Attributes()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ATTRIBUTES_OFFSET))(this);
		}

		::System::Void AddAnnotation(::System::Xml::Schema::XmlSchemaAnnotation* B08755A98783D923)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnnotation*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_ADDANNOTATION_OFFSET))(this, B08755A98783D923);
		}

		::System::Xml::Schema::XmlSchemaObjectCollection* get_Items()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ITEMS_OFFSET))(this);
		}

		::System::Uri* get_BaseUri()
		{
			return ((::System::Uri*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_BASEURI_OFFSET))(this);
		}

		::System::Boolean CompileSchema(::System::Xml::Schema::XmlSchemaCollection* A437E167B9ABAA28, ::System::Xml::XmlResolver* A6459876E34A7DBF, ::System::Xml::Schema::SchemaInfo* B4DBABBC65D475ED, ::System::String* B7F66932B715F69C, ::System::Xml::Schema::ValidationEventHandler* B6DA396AE17203E6, ::System::Xml::XmlNameTable* E3D75CFDD3920034, ::System::Boolean E4CCFE26019A3C63)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaCollection*, ::System::Xml::XmlResolver*, ::System::Xml::Schema::SchemaInfo*, ::System::String*, ::System::Xml::Schema::ValidationEventHandler*, ::System::Xml::XmlNameTable*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_COMPILESCHEMA_OFFSET))(this, A437E167B9ABAA28, A6459876E34A7DBF, B4DBABBC65D475ED, B7F66932B715F69C, B6DA396AE17203E6, E3D75CFDD3920034, E4CCFE26019A3C63);
		}

		::System::Boolean get_IsPreprocessed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ISPREPROCESSED_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchema* DeepClone()
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_DEEPCLONE_OFFSET))(this);
		}

		::System::Void set_BaseUri(::System::Uri* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Uri*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_BASEURI_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaForm get_AttributeFormDefault()
		{
			return ((::System::Xml::Schema::XmlSchemaForm(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ATTRIBUTEFORMDEFAULT_OFFSET))(this);
		}

		::System::Void set_BlockDefault(::System::Xml::Schema::XmlSchemaDerivationMethod E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaDerivationMethod))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_BLOCKDEFAULT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaObjectTable* get_AttributeGroups()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectTable*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ATTRIBUTEGROUPS_OFFSET))(this);
		}

		::System::Collections::ArrayList* get_ImportedSchemas()
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_IMPORTEDSCHEMAS_OFFSET))(this);
		}

		::System::Void SetIsCompiled(::System::Boolean F9D72084BB9EEAFE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_SETISCOMPILED_OFFSET))(this, F9D72084BB9EEAFE);
		}

		::System::Void set_Id(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Xml::Schema::XmlSchema* Read(::System::Xml::XmlReader* E7463CBF5EA2F720, ::System::Xml::Schema::ValidationEventHandler* B6DA396AE17203E6)
		{
			return ((::System::Xml::Schema::XmlSchema*(*)(::System::Xml::XmlReader*, ::System::Xml::Schema::ValidationEventHandler*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_READ_OFFSET))(E7463CBF5EA2F720, B6DA396AE17203E6);
		}

		::System::Xml::Schema::XmlSchemaForm get_ElementFormDefault()
		{
			return ((::System::Xml::Schema::XmlSchemaForm(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ELEMENTFORMDEFAULT_OFFSET))(this);
		}

		::System::Boolean get_IsChameleon()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_GET_ISCHAMELEON_OFFSET))(this);
		}

		::System::Void SetUnhandledAttributes(::Il2CppArray<::System::Xml::XmlAttribute*>* AF1912DB81F16C34)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Xml::XmlAttribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMA_SETUNHANDLEDATTRIBUTES_OFFSET))(this, AF1912DB81F16C34);
		}
	};
}
