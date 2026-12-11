#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Data/AcceptRejectRule.h"
#include "unitysdk/System/Data/Rule.h"
#include "unitysdk/System/Data/XMLSchema.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class ArrayList; }
namespace System::Collections { class Hashtable; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Data { class DataColumn; }
namespace System::Data { class DataSet; }
namespace System::Data { class DataTable; }
namespace System::Data { class XSDSchema_NameType; }
namespace System::Xml { class XmlAttribute; }
namespace System::Xml { class XmlAttributeCollection; }
namespace System::Xml { class XmlElement; }
namespace System::Xml::Schema { class XmlSchema; }
namespace System::Xml::Schema { class XmlSchemaAnnotated; }
namespace System::Xml::Schema { class XmlSchemaAnnotation; }
namespace System::Xml::Schema { class XmlSchemaAttribute; }
namespace System::Xml::Schema { class XmlSchemaAttributeGroup; }
namespace System::Xml::Schema { class XmlSchemaComplexType; }
namespace System::Xml::Schema { class XmlSchemaElement; }
namespace System::Xml::Schema { class XmlSchemaIdentityConstraint; }
namespace System::Xml::Schema { class XmlSchemaKeyref; }
namespace System::Xml::Schema { class XmlSchemaObjectCollection; }
namespace System::Xml::Schema { class XmlSchemaParticle; }
namespace System::Xml::Schema { class XmlSchemaSet; }
namespace System::Xml::Schema { class XmlSchemaSimpleType; }

#define SYSTEM_DATA_XSDSCHEMA_ADDTABLESTOLIST_OFFSET UNITYSDK_OFFSET(0x146FBBD0)
#define SYSTEM_DATA_XSDSCHEMA_BUILDKEY_OFFSET UNITYSDK_OFFSET(0x146F5190)
#define SYSTEM_DATA_XSDSCHEMA_COLLECTELEMENTSANNOTATIONS_1_OFFSET UNITYSDK_OFFSET(0x14707A30)
#define SYSTEM_DATA_XSDSCHEMA_COLLECTELEMENTSANNOTATIONS_OFFSET UNITYSDK_OFFSET(0x146F8A00)
#define SYSTEM_DATA_XSDSCHEMA_DATASETELEMENTCOUNT_OFFSET UNITYSDK_OFFSET(0x146F9010)
#define SYSTEM_DATA_XSDSCHEMA_FINDDATASETELEMENT_OFFSET UNITYSDK_OFFSET(0x146F8A60)
#define SYSTEM_DATA_XSDSCHEMA_FINDFIELD_OFFSET UNITYSDK_OFFSET(0x146F3DB0)
#define SYSTEM_DATA_XSDSCHEMA_FINDNAMETYPE_OFFSET UNITYSDK_OFFSET(0x146FC820)
#define SYSTEM_DATA_XSDSCHEMA_FINDTYPENODE_OFFSET UNITYSDK_OFFSET(0x146F1A40)
#define SYSTEM_DATA_XSDSCHEMA_GETBOOLEANATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x146F3940)
#define SYSTEM_DATA_XSDSCHEMA_GETINSTANCENAME_OFFSET UNITYSDK_OFFSET(0x146F1F50)
#define SYSTEM_DATA_XSDSCHEMA_GETMSDATAATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x146F31A0)
#define SYSTEM_DATA_XSDSCHEMA_GETNAMESPACEFROMPREFIX_OFFSET UNITYSDK_OFFSET(0x146FB6F0)
#define SYSTEM_DATA_XSDSCHEMA_GETPARTICLEITEMS_OFFSET UNITYSDK_OFFSET(0x146F3BE0)
#define SYSTEM_DATA_XSDSCHEMA_GETPARTICLE_OFFSET UNITYSDK_OFFSET(0x14708670)
#define SYSTEM_DATA_XSDSCHEMA_GETPREFIX_OFFSET UNITYSDK_OFFSET(0x146F3460)
#define SYSTEM_DATA_XSDSCHEMA_GETSTRINGATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x146F33F0)
#define SYSTEM_DATA_XSDSCHEMA_GETTABLENAMESPACE_OFFSET UNITYSDK_OFFSET(0x147035C0)
#define SYSTEM_DATA_XSDSCHEMA_GETTABLENAME_OFFSET UNITYSDK_OFFSET(0x146F5020)
#define SYSTEM_DATA_XSDSCHEMA_GET_FROMINFERENCE_OFFSET UNITYSDK_OFFSET(0x14703830)
#define SYSTEM_DATA_XSDSCHEMA_HANDLEATTRIBUTECOLUMN_OFFSET UNITYSDK_OFFSET(0x146F0C60)
#define SYSTEM_DATA_XSDSCHEMA_HANDLEATTRIBUTEGROUP_OFFSET UNITYSDK_OFFSET(0x147074E0)
#define SYSTEM_DATA_XSDSCHEMA_HANDLEATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x14700540)
#define SYSTEM_DATA_XSDSCHEMA_HANDLECOLUMNEXPRESSION_OFFSET UNITYSDK_OFFSET(0x146F2A60)
#define SYSTEM_DATA_XSDSCHEMA_HANDLECOMPLEXTYPE_OFFSET UNITYSDK_OFFSET(0x146FFE50)
#define SYSTEM_DATA_XSDSCHEMA_HANDLECONSTRAINT_OFFSET UNITYSDK_OFFSET(0x14705E60)
#define SYSTEM_DATA_XSDSCHEMA_HANDLEDATASET_OFFSET UNITYSDK_OFFSET(0x146F9640)
#define SYSTEM_DATA_XSDSCHEMA_HANDLEELEMENTCOLUMN_OFFSET UNITYSDK_OFFSET(0x14703840)
#define SYSTEM_DATA_XSDSCHEMA_HANDLEKEYREF_OFFSET UNITYSDK_OFFSET(0x146F3F60)
#define SYSTEM_DATA_XSDSCHEMA_HANDLEPARTICLE_OFFSET UNITYSDK_OFFSET(0x14701580)
#define SYSTEM_DATA_XSDSCHEMA_HANDLEREFTABLEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x146F92F0)
#define SYSTEM_DATA_XSDSCHEMA_HANDLERELATIONS_OFFSET UNITYSDK_OFFSET(0x146FAE50)
#define SYSTEM_DATA_XSDSCHEMA_HANDLERELATION_OFFSET UNITYSDK_OFFSET(0x146FBDB0)
#define SYSTEM_DATA_XSDSCHEMA_HANDLESIMPLECONTENTCOLUMN_OFFSET UNITYSDK_OFFSET(0x147008B0)
#define SYSTEM_DATA_XSDSCHEMA_HANDLESIMPLETYPESIMPLECONTENTCOLUMN_OFFSET UNITYSDK_OFFSET(0x147024A0)
#define SYSTEM_DATA_XSDSCHEMA_HANDLETABLE_OFFSET UNITYSDK_OFFSET(0x146F94A0)
#define SYSTEM_DATA_XSDSCHEMA_HASATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x146FF850)
#define SYSTEM_DATA_XSDSCHEMA_INSTANTIATESIMPLETABLE_OFFSET UNITYSDK_OFFSET(0x146FC8D0)
#define SYSTEM_DATA_XSDSCHEMA_INSTANTIATETABLE_OFFSET UNITYSDK_OFFSET(0x146FD3B0)
#define SYSTEM_DATA_XSDSCHEMA_ISDATASETPARTICLE_OFFSET UNITYSDK_OFFSET(0x14704FC0)
#define SYSTEM_DATA_XSDSCHEMA_ISTABLE_OFFSET UNITYSDK_OFFSET(0x146FB300)
#define SYSTEM_DATA_XSDSCHEMA_ISXSDTYPE_OFFSET UNITYSDK_OFFSET(0x146FC7C0)
#define SYSTEM_DATA_XSDSCHEMA_LOADSCHEMA_1_OFFSET UNITYSDK_OFFSET(0x14708760)
#define SYSTEM_DATA_XSDSCHEMA_LOADSCHEMA_OFFSET UNITYSDK_OFFSET(0x146F5D40)
#define SYSTEM_DATA_XSDSCHEMA_PARSEDATATYPE_OFFSET UNITYSDK_OFFSET(0x146F1DD0)
#define SYSTEM_DATA_XSDSCHEMA_QUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x14707950)
#define SYSTEM_DATA_XSDSCHEMA_SETEXTPROPERTIES_1_OFFSET UNITYSDK_OFFSET(0x146FFB60)
#define SYSTEM_DATA_XSDSCHEMA_SETEXTPROPERTIES_OFFSET UNITYSDK_OFFSET(0x146F2D70)
#define SYSTEM_DATA_XSDSCHEMA_SETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x146F21C0)
#define SYSTEM_DATA_XSDSCHEMA_SET_FROMINFERENCE_OFFSET UNITYSDK_OFFSET(0x146FB6E0)
#define SYSTEM_DATA_XSDSCHEMA_TRANSLATEACCEPTREJECTRULE_OFFSET UNITYSDK_OFFSET(0x146F59E0)
#define SYSTEM_DATA_XSDSCHEMA_TRANSLATERULE_OFFSET UNITYSDK_OFFSET(0x146F5AA0)
#define SYSTEM_DATA_XSDSCHEMA_XSDTOCLR_OFFSET UNITYSDK_OFFSET(0x147055F0)
#define SYSTEM_DATA_XSDSCHEMA__CCTOR_OFFSET UNITYSDK_OFFSET(0x147067B0)
#define SYSTEM_DATA_XSDSCHEMA__CTOR_OFFSET UNITYSDK_OFFSET(0x147085B0)

namespace System::Data
{
	inline static constexpr unsigned int XSDSchema_TypeDefinitionIndex = 53972;

	class XSDSchema : public ::System::Data::XMLSchema
	{
	public:
		static ::Il2CppArray<::System::Object*>** StaticGet_s_mapNameTypeXsd()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(XSDSchema_TypeDefinitionIndex)->GetStaticField(0x25D28, 2);
		}
		::System::Xml::Schema::XmlSchemaObjectCollection* _elements; // 0x10
		::System::Xml::Schema::XmlSchemaSet* _schemaSet; // 0x18
		::System::Collections::Hashtable* _elementsTable; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::Data::DataTable*, ::System::Collections::Generic::List_1<::System::Data::DataTable*>*>* _tableDictionary; // 0x28
		::System::Xml::Schema::XmlSchemaObjectCollection* _annotations; // 0x30
		::System::Collections::ArrayList* _refTables; // 0x38
		::System::Collections::Hashtable* _expressions; // 0x40
		::System::Collections::Hashtable* _attributeGroups; // 0x48
		::System::Collections::ArrayList* _columnExpressions; // 0x50
		::System::Data::DataSet* _ds; // 0x58
		::System::Collections::Hashtable* _attributes; // 0x60
		::System::Collections::ArrayList* _complexTypes; // 0x68
		::System::Collections::Hashtable* _existingSimpleTypeMap; // 0x70
		::System::Collections::Hashtable* _schemaTypes; // 0x78
		::System::String* _schemaName; // 0x80
		::System::Collections::Hashtable* _constraintNodes; // 0x88
		::System::Xml::Schema::XmlSchemaElement* _dsElement; // 0x90
		::System::Collections::Hashtable* _udSimpleTypes; // 0x98
		::System::Boolean _fromInference; // 0xA0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA__CTOR_OFFSET))(this);
		}

		::System::Void HandleAttributeColumn(::System::Xml::Schema::XmlSchemaAttribute* A93B0BF83F2872AB, ::System::Data::DataTable* BD91A5D348640D30, ::System::Boolean EED2E827E7D76D7B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAttribute*, ::System::Data::DataTable*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_HANDLEATTRIBUTECOLUMN_OFFSET))(this, A93B0BF83F2872AB, BD91A5D348640D30, EED2E827E7D76D7B);
		}

		static ::System::Void SetExtProperties(::System::Object* F8485DE5DDA91C0A, ::Il2CppArray<::System::Xml::XmlAttribute*>* F7457C9D34C65954)
		{
			return ((::System::Void(*)(::System::Object*, ::Il2CppArray<::System::Xml::XmlAttribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_SETEXTPROPERTIES_OFFSET))(F8485DE5DDA91C0A, F7457C9D34C65954);
		}

		::System::Xml::Schema::XmlSchemaObjectCollection* GetParticleItems(::System::Xml::Schema::XmlSchemaParticle* B63FEC634AF139AD)
		{
			return ((::System::Xml::Schema::XmlSchemaObjectCollection*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_GETPARTICLEITEMS_OFFSET))(this, B63FEC634AF139AD);
		}

		::System::Data::DataColumn* FindField(::System::Data::DataTable* BD91A5D348640D30, ::System::String* AFE21B5EA2CE9E97)
		{
			return ((::System::Data::DataColumn*(*)(::PVOID, ::System::Data::DataTable*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_FINDFIELD_OFFSET))(this, BD91A5D348640D30, AFE21B5EA2CE9E97);
		}

		::System::Void HandleKeyref(::System::Xml::Schema::XmlSchemaKeyref* E6A10D14F8B86417)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaKeyref*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_HANDLEKEYREF_OFFSET))(this, E6A10D14F8B86417);
		}

		::System::Void LoadSchema(::System::Xml::Schema::XmlSchemaSet* F3C6A6F48AD69050, ::System::Data::DataSet* A3CF73833B3A3454)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSet*, ::System::Data::DataSet*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_LOADSCHEMA_OFFSET))(this, F3C6A6F48AD69050, A3CF73833B3A3454);
		}

		::System::Boolean IsTable(::System::Xml::Schema::XmlSchemaElement* B689296A1EA608B3)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_ISTABLE_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void set_FromInference(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_SET_FROMINFERENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* GetNamespaceFromPrefix(::System::String* EBD30E67C619EA94)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_GETNAMESPACEFROMPREFIX_OFFSET))(this, EBD30E67C619EA94);
		}

		::System::Void AddTablesToList(::System::Collections::Generic::List_1<::System::Data::DataTable*>* E704D01EA35CBBDD, ::System::Data::DataTable* BD42F009B59E4028)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::Data::DataTable*>*, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_ADDTABLESTOLIST_OFFSET))(this, E704D01EA35CBBDD, BD42F009B59E4028);
		}

		static ::System::Data::AcceptRejectRule TranslateAcceptRejectRule(::System::String* E3C3E6F058AD3083)
		{
			return ((::System::Data::AcceptRejectRule(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_TRANSLATEACCEPTREJECTRULE_OFFSET))(E3C3E6F058AD3083);
		}

		::System::Void HandleRelations(::System::Xml::Schema::XmlSchemaAnnotation* A7238C08032DB221, ::System::Boolean EEF037BC92CE6344)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnnotation*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_HANDLERELATIONS_OFFSET))(this, A7238C08032DB221, EEF037BC92CE6344);
		}

		::System::Type* ParseDataType(::System::String* BD42F009B59E4028)
		{
			return ((::System::Type*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_PARSEDATATYPE_OFFSET))(this, BD42F009B59E4028);
		}

		static ::System::String* GetMsdataAttribute(::System::Xml::Schema::XmlSchemaAnnotated* B689296A1EA608B3, ::System::String* F6A8D780C3539AEB)
		{
			return ((::System::String*(*)(::System::Xml::Schema::XmlSchemaAnnotated*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_GETMSDATAATTRIBUTE_OFFSET))(B689296A1EA608B3, F6A8D780C3539AEB);
		}

		::System::Data::DataTable* HandleTable(::System::Xml::Schema::XmlSchemaElement* B689296A1EA608B3)
		{
			return ((::System::Data::DataTable*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_HANDLETABLE_OFFSET))(this, B689296A1EA608B3);
		}

		static ::System::Data::XSDSchema_NameType* FindNameType(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Data::XSDSchema_NameType*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_FINDNAMETYPE_OFFSET))(E72BDBB74FF9E4A2);
		}

		static ::System::Data::Rule TranslateRule(::System::String* E3C3E6F058AD3083)
		{
			return ((::System::Data::Rule(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_TRANSLATERULE_OFFSET))(E3C3E6F058AD3083);
		}

		::System::String* GetPrefix(::System::String* B7F66932B715F69C)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_GETPREFIX_OFFSET))(this, B7F66932B715F69C);
		}

		::System::Boolean HasAttributes(::System::Xml::Schema::XmlSchemaObjectCollection* E03CC094BC740EE9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectCollection*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_HASATTRIBUTES_OFFSET))(this, E03CC094BC740EE9);
		}

		::System::Void HandleRelation(::System::Xml::XmlElement* B689296A1EA608B3, ::System::Boolean EEF037BC92CE6344)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlElement*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_HANDLERELATION_OFFSET))(this, B689296A1EA608B3, EEF037BC92CE6344);
		}

		::System::Void HandleComplexType(::System::Xml::Schema::XmlSchemaComplexType* A17F5E05149F89A8, ::System::Data::DataTable* BD91A5D348640D30, ::System::Collections::ArrayList* EE018F5EDEFE6D72, ::System::Boolean B140AEB10DBD82C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*, ::System::Data::DataTable*, ::System::Collections::ArrayList*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_HANDLECOMPLEXTYPE_OFFSET))(this, A17F5E05149F89A8, BD91A5D348640D30, EE018F5EDEFE6D72, B140AEB10DBD82C6);
		}

		::System::String* GetTableNamespace(::System::Xml::Schema::XmlSchemaIdentityConstraint* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaIdentityConstraint*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_GETTABLENAMESPACE_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Boolean get_FromInference()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_GET_FROMINFERENCE_OFFSET))(this);
		}

		::System::Void HandleElementColumn(::System::Xml::Schema::XmlSchemaElement* AAEFF966B5181642, ::System::Data::DataTable* BD91A5D348640D30, ::System::Boolean EED2E827E7D76D7B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*, ::System::Data::DataTable*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_HANDLEELEMENTCOLUMN_OFFSET))(this, AAEFF966B5181642, BD91A5D348640D30, EED2E827E7D76D7B);
		}

		::Il2CppArray<::System::Data::DataColumn*>* BuildKey(::System::Xml::Schema::XmlSchemaIdentityConstraint* B13B2A402D4BB1FB, ::System::Data::DataTable* BD91A5D348640D30)
		{
			return ((::Il2CppArray<::System::Data::DataColumn*>*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaIdentityConstraint*, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_BUILDKEY_OFFSET))(this, B13B2A402D4BB1FB, BD91A5D348640D30);
		}

		::System::Boolean IsDatasetParticle(::System::Xml::Schema::XmlSchemaParticle* B63FEC634AF139AD)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_ISDATASETPARTICLE_OFFSET))(this, B63FEC634AF139AD);
		}

		static ::System::Type* XsdtoClr(::System::String* A9E107911FA0D6F8)
		{
			return ((::System::Type*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_XSDTOCLR_OFFSET))(A9E107911FA0D6F8);
		}

		::System::Void HandleSimpleContentColumn(::System::String* F25EDC64B27D7AD9, ::System::Data::DataTable* BD91A5D348640D30, ::System::Boolean EED2E827E7D76D7B, ::Il2CppArray<::System::Xml::XmlAttribute*>* F7457C9D34C65954, ::System::Boolean B140AEB10DBD82C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Data::DataTable*, ::System::Boolean, ::Il2CppArray<::System::Xml::XmlAttribute*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_HANDLESIMPLECONTENTCOLUMN_OFFSET))(this, F25EDC64B27D7AD9, BD91A5D348640D30, EED2E827E7D76D7B, F7457C9D34C65954, B140AEB10DBD82C6);
		}

		::System::Data::DataTable* InstantiateSimpleTable(::System::Xml::Schema::XmlSchemaElement* B689296A1EA608B3)
		{
			return ((::System::Data::DataTable*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_INSTANTIATESIMPLETABLE_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void HandleSimpleTypeSimpleContentColumn(::System::Xml::Schema::XmlSchemaSimpleType* B8FA1030411A04C2, ::System::String* F25EDC64B27D7AD9, ::System::Data::DataTable* BD91A5D348640D30, ::System::Boolean EED2E827E7D76D7B, ::Il2CppArray<::System::Xml::XmlAttribute*>* F7457C9D34C65954, ::System::Boolean B140AEB10DBD82C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSimpleType*, ::System::String*, ::System::Data::DataTable*, ::System::Boolean, ::Il2CppArray<::System::Xml::XmlAttribute*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_HANDLESIMPLETYPESIMPLECONTENTCOLUMN_OFFSET))(this, B8FA1030411A04C2, F25EDC64B27D7AD9, BD91A5D348640D30, EED2E827E7D76D7B, F7457C9D34C65954, B140AEB10DBD82C6);
		}

		::System::Boolean GetBooleanAttribute(::System::Xml::Schema::XmlSchemaAnnotated* BB67C19784D6F00E, ::System::String* EAD39EA318674B37, ::System::Boolean F507DCC0DEA4A7F9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnnotated*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_GETBOOLEANATTRIBUTE_OFFSET))(this, BB67C19784D6F00E, EAD39EA318674B37, F507DCC0DEA4A7F9);
		}

		::System::String* GetTableName(::System::Xml::Schema::XmlSchemaIdentityConstraint* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaIdentityConstraint*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_GETTABLENAME_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::String* GetStringAttribute(::System::Xml::Schema::XmlSchemaAnnotated* BB67C19784D6F00E, ::System::String* EAD39EA318674B37, ::System::String* F507DCC0DEA4A7F9)
		{
			return ((::System::String*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnnotated*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_GETSTRINGATTRIBUTE_OFFSET))(this, BB67C19784D6F00E, EAD39EA318674B37, F507DCC0DEA4A7F9);
		}

		::System::String* GetInstanceName(::System::Xml::Schema::XmlSchemaAnnotated* B689296A1EA608B3)
		{
			return ((::System::String*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnnotated*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_GETINSTANCENAME_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void HandleConstraint(::System::Xml::Schema::XmlSchemaIdentityConstraint* B13B2A402D4BB1FB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaIdentityConstraint*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_HANDLECONSTRAINT_OFFSET))(this, B13B2A402D4BB1FB);
		}

		static ::System::Void SetProperties(::System::Object* F8485DE5DDA91C0A, ::Il2CppArray<::System::Xml::XmlAttribute*>* F7457C9D34C65954)
		{
			return ((::System::Void(*)(::System::Object*, ::Il2CppArray<::System::Xml::XmlAttribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_SETPROPERTIES_OFFSET))(F8485DE5DDA91C0A, F7457C9D34C65954);
		}

		static ::System::Void SetExtProperties_1(::System::Object* F8485DE5DDA91C0A, ::System::Xml::XmlAttributeCollection* F7457C9D34C65954)
		{
			return ((::System::Void(*)(::System::Object*, ::System::Xml::XmlAttributeCollection*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_SETEXTPROPERTIES_1_OFFSET))(F8485DE5DDA91C0A, F7457C9D34C65954);
		}

		::System::Void HandleAttributes(::System::Xml::Schema::XmlSchemaObjectCollection* E03CC094BC740EE9, ::System::Data::DataTable* BD91A5D348640D30, ::System::Boolean EED2E827E7D76D7B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectCollection*, ::System::Data::DataTable*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_HANDLEATTRIBUTES_OFFSET))(this, E03CC094BC740EE9, BD91A5D348640D30, EED2E827E7D76D7B);
		}

		static ::System::String* QualifiedName(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_QUALIFIEDNAME_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::Void CollectElementsAnnotations(::System::Xml::Schema::XmlSchema* F79046517D6578E5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_COLLECTELEMENTSANNOTATIONS_OFFSET))(this, F79046517D6578E5);
		}

		::System::Void HandleDataSet(::System::Xml::Schema::XmlSchemaElement* B689296A1EA608B3, ::System::Boolean F0BA8E86E062E17C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_HANDLEDATASET_OFFSET))(this, B689296A1EA608B3, F0BA8E86E062E17C);
		}

		::System::Void HandleColumnExpression(::System::Object* F8485DE5DDA91C0A, ::Il2CppArray<::System::Xml::XmlAttribute*>* F7457C9D34C65954)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::Il2CppArray<::System::Xml::XmlAttribute*>*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_HANDLECOLUMNEXPRESSION_OFFSET))(this, F8485DE5DDA91C0A, F7457C9D34C65954);
		}

		static ::System::Boolean IsXsdType(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_ISXSDTYPE_OFFSET))(E72BDBB74FF9E4A2);
		}

		::System::Void HandleParticle(::System::Xml::Schema::XmlSchemaParticle* B63FEC634AF139AD, ::System::Data::DataTable* BD91A5D348640D30, ::System::Collections::ArrayList* EE018F5EDEFE6D72, ::System::Boolean EED2E827E7D76D7B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*, ::System::Data::DataTable*, ::System::Collections::ArrayList*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_HANDLEPARTICLE_OFFSET))(this, B63FEC634AF139AD, BD91A5D348640D30, EE018F5EDEFE6D72, EED2E827E7D76D7B);
		}

		::System::Xml::Schema::XmlSchemaParticle* GetParticle(::System::Xml::Schema::XmlSchemaComplexType* A17F5E05149F89A8)
		{
			return ((::System::Xml::Schema::XmlSchemaParticle*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaComplexType*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_GETPARTICLE_OFFSET))(this, A17F5E05149F89A8);
		}

		::System::Void LoadSchema_1(::System::Xml::Schema::XmlSchemaSet* F3C6A6F48AD69050, ::System::Data::DataTable* BD42F009B59E4028)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaSet*, ::System::Data::DataTable*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_LOADSCHEMA_1_OFFSET))(this, F3C6A6F48AD69050, BD42F009B59E4028);
		}

		::System::Xml::Schema::XmlSchemaAnnotated* FindTypeNode(::System::Xml::Schema::XmlSchemaAnnotated* B689296A1EA608B3)
		{
			return ((::System::Xml::Schema::XmlSchemaAnnotated*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnnotated*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_FINDTYPENODE_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Void HandleRefTableProperties(::System::Collections::ArrayList* F9EEE426C0592E6B, ::System::Xml::Schema::XmlSchemaElement* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::ArrayList*, ::System::Xml::Schema::XmlSchemaElement*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_HANDLEREFTABLEPROPERTIES_OFFSET))(this, F9EEE426C0592E6B, BB67C19784D6F00E);
		}

		::System::Data::DataTable* InstantiateTable(::System::Xml::Schema::XmlSchemaElement* B689296A1EA608B3, ::System::Xml::Schema::XmlSchemaComplexType* B8FA1030411A04C2, ::System::Boolean E251F868A6D83674)
		{
			return ((::System::Data::DataTable*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaElement*, ::System::Xml::Schema::XmlSchemaComplexType*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_INSTANTIATETABLE_OFFSET))(this, B689296A1EA608B3, B8FA1030411A04C2, E251F868A6D83674);
		}

		::System::Void HandleAttributeGroup(::System::Xml::Schema::XmlSchemaAttributeGroup* E29EE0530D1DECCC, ::System::Data::DataTable* BD91A5D348640D30, ::System::Boolean EED2E827E7D76D7B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAttributeGroup*, ::System::Data::DataTable*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_HANDLEATTRIBUTEGROUP_OFFSET))(this, E29EE0530D1DECCC, BD91A5D348640D30, EED2E827E7D76D7B);
		}

		::System::Int32 DatasetElementCount(::System::Xml::Schema::XmlSchemaObjectCollection* E2C867AC429AA641)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectCollection*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_DATASETELEMENTCOUNT_OFFSET))(this, E2C867AC429AA641);
		}

		::System::Xml::Schema::XmlSchemaElement* FindDatasetElement(::System::Xml::Schema::XmlSchemaObjectCollection* E2C867AC429AA641)
		{
			return ((::System::Xml::Schema::XmlSchemaElement*(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectCollection*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_FINDDATASETELEMENT_OFFSET))(this, E2C867AC429AA641);
		}

		::System::Void CollectElementsAnnotations_1(::System::Xml::Schema::XmlSchema* F79046517D6578E5, ::System::Collections::ArrayList* FECC02AF9A3794CF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchema*, ::System::Collections::ArrayList*))((::PBYTE)hIl2Cpp + SYSTEM_DATA_XSDSCHEMA_COLLECTELEMENTSANNOTATIONS_1_OFFSET))(this, F79046517D6578E5, FECC02AF9A3794CF);
		}
	};
}
