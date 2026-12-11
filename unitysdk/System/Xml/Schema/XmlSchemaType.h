#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaAnnotated.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaContentType.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaDerivationMethod.h"
#include "unitysdk/System/Xml/Schema/XmlTypeCode.h"

namespace System { class String; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class SchemaElementDecl; }
namespace System::Xml::Schema { class XmlSchemaComplexType; }
namespace System::Xml::Schema { class XmlSchemaDatatype; }
namespace System::Xml::Schema { class XmlSchemaSimpleType; }
namespace System::Xml::Schema { class XmlValueConverter; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GETBUILTINCOMPLEXTYPE_OFFSET UNITYSDK_OFFSET(0x149D1690)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GETBUILTINSIMPLETYPE_1_OFFSET UNITYSDK_OFFSET(0x149D1CE0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GETBUILTINSIMPLETYPE_OFFSET UNITYSDK_OFFSET(0x149D1B40)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_BASEXMLSCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x149D19F0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x149D1CD0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_DERIVEDBY_OFFSET UNITYSDK_OFFSET(0x149D1680)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_ELEMENTDECL_OFFSET UNITYSDK_OFFSET(0x149D1B30)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_FINALRESOLVED_OFFSET UNITYSDK_OFFSET(0x149D1AE0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_FINAL_OFFSET UNITYSDK_OFFSET(0x149D1B00)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_ISMIXED_OFFSET UNITYSDK_OFFSET(0x149D2060)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_NAMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x149D1AA0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x149D1DB0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_QUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x149C6980)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_REDEFINED_OFFSET UNITYSDK_OFFSET(0x149D1AB0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_SCHEMACONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x149D1AF0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_TYPECODE_OFFSET UNITYSDK_OFFSET(0x149D1C00)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_VALUECONVERTER_OFFSET UNITYSDK_OFFSET(0x149D1A00)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_ISDERIVEDFROMDATATYPE_OFFSET UNITYSDK_OFFSET(0x149D18F0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_ISDERIVEDFROM_OFFSET UNITYSDK_OFFSET(0x149D1DC0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETBASESCHEMATYPE_OFFSET UNITYSDK_OFFSET(0x149D2050)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETCONTENTTYPE_OFFSET UNITYSDK_OFFSET(0x149D2070)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETDATATYPE_OFFSET UNITYSDK_OFFSET(0x149D1A80)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETDERIVEDBY_OFFSET UNITYSDK_OFFSET(0x149D1DA0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETFINALRESOLVED_OFFSET UNITYSDK_OFFSET(0x149D1A70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETQUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x149CD8A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SET_ELEMENTDECL_OFFSET UNITYSDK_OFFSET(0x149D1B10)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SET_FINAL_OFFSET UNITYSDK_OFFSET(0x149D1AC0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SET_ISMIXED_OFFSET UNITYSDK_OFFSET(0x149D1AD0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SET_NAMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x149D1BF0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x149D1A90)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SET_REDEFINED_OFFSET UNITYSDK_OFFSET(0x149D1B20)
#define SYSTEM_XML_SCHEMA_XMLSCHEMATYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x149BA200)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaType_TypeDefinitionIndex = 51295;

	class XmlSchemaType : public ::System::Xml::Schema::XmlSchemaAnnotated
	{
	public:
		::System::Xml::Schema::XmlSchemaType* redefined; // 0x50
		::System::Xml::Schema::XmlSchemaDatatype* datatype; // 0x58
		::System::String* name; // 0x60
		::System::Xml::XmlQualifiedName* qname; // 0x68
		::System::Xml::Schema::SchemaElementDecl* elementDecl; // 0x70
		::System::Xml::Schema::XmlSchemaType* baseSchemaType; // 0x78
		::System::Xml::Schema::XmlSchemaDerivationMethod finalResolved; // 0x80
		::System::Xml::Schema::XmlSchemaContentType contentType; // 0x84
		::System::Xml::Schema::XmlSchemaDerivationMethod final; // 0x88
		::System::Xml::Schema::XmlSchemaDerivationMethod derivedBy; // 0x8C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE__CTOR_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaDerivationMethod get_DerivedBy()
		{
			return ((::System::Xml::Schema::XmlSchemaDerivationMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_DERIVEDBY_OFFSET))(this);
		}

		static ::System::Xml::Schema::XmlSchemaComplexType* GetBuiltInComplexType(::System::Xml::XmlQualifiedName* AD393884435FC8B5)
		{
			return ((::System::Xml::Schema::XmlSchemaComplexType*(*)(::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GETBUILTINCOMPLEXTYPE_OFFSET))(AD393884435FC8B5);
		}

		static ::System::Boolean IsDerivedFromDatatype(::System::Xml::Schema::XmlSchemaDatatype* BD4328E44D07BD90, ::System::Xml::Schema::XmlSchemaDatatype* AFD869323D41A772, ::System::Xml::Schema::XmlSchemaDerivationMethod F0598BC3790E759A)
		{
			return ((::System::Boolean(*)(::System::Xml::Schema::XmlSchemaDatatype*, ::System::Xml::Schema::XmlSchemaDatatype*, ::System::Xml::Schema::XmlSchemaDerivationMethod))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_ISDERIVEDFROMDATATYPE_OFFSET))(BD4328E44D07BD90, AFD869323D41A772, F0598BC3790E759A);
		}

		::System::Xml::Schema::XmlSchemaType* get_BaseXmlSchemaType()
		{
			return ((::System::Xml::Schema::XmlSchemaType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_BASEXMLSCHEMATYPE_OFFSET))(this);
		}

		::System::Xml::Schema::XmlValueConverter* get_ValueConverter()
		{
			return ((::System::Xml::Schema::XmlValueConverter*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_VALUECONVERTER_OFFSET))(this);
		}

		::System::Void SetFinalResolved(::System::Xml::Schema::XmlSchemaDerivationMethod E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaDerivationMethod))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETFINALRESOLVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetDatatype(::System::Xml::Schema::XmlSchemaDatatype* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaDatatype*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETDATATYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::XmlQualifiedName* get_QualifiedName()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_QUALIFIEDNAME_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_NameAttribute()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_NAMEATTRIBUTE_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaType* get_Redefined()
		{
			return ((::System::Xml::Schema::XmlSchemaType*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_REDEFINED_OFFSET))(this);
		}

		::System::Void set_Final(::System::Xml::Schema::XmlSchemaDerivationMethod E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaDerivationMethod))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SET_FINAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsMixed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SET_ISMIXED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaDerivationMethod get_FinalResolved()
		{
			return ((::System::Xml::Schema::XmlSchemaDerivationMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_FINALRESOLVED_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaContentType get_SchemaContentType()
		{
			return ((::System::Xml::Schema::XmlSchemaContentType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_SCHEMACONTENTTYPE_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaDerivationMethod get_Final()
		{
			return ((::System::Xml::Schema::XmlSchemaDerivationMethod(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_FINAL_OFFSET))(this);
		}

		::System::Void set_ElementDecl(::System::Xml::Schema::SchemaElementDecl* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::SchemaElementDecl*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SET_ELEMENTDECL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Redefined(::System::Xml::Schema::XmlSchemaType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SET_REDEFINED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::SchemaElementDecl* get_ElementDecl()
		{
			return ((::System::Xml::Schema::SchemaElementDecl*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_ELEMENTDECL_OFFSET))(this);
		}

		::System::Void SetQualifiedName(::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETQUALIFIEDNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Xml::Schema::XmlSchemaSimpleType* GetBuiltInSimpleType(::System::Xml::XmlQualifiedName* AD393884435FC8B5)
		{
			return ((::System::Xml::Schema::XmlSchemaSimpleType*(*)(::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GETBUILTINSIMPLETYPE_OFFSET))(AD393884435FC8B5);
		}

		::System::Void set_NameAttribute(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SET_NAMEATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlTypeCode get_TypeCode()
		{
			return ((::System::Xml::Schema::XmlTypeCode(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_TYPECODE_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaDatatype* get_Datatype()
		{
			return ((::System::Xml::Schema::XmlSchemaDatatype*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_DATATYPE_OFFSET))(this);
		}

		static ::System::Xml::Schema::XmlSchemaSimpleType* GetBuiltInSimpleType_1(::System::Xml::Schema::XmlTypeCode AD6E86BE342D3413)
		{
			return ((::System::Xml::Schema::XmlSchemaSimpleType*(*)(::System::Xml::Schema::XmlTypeCode))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GETBUILTINSIMPLETYPE_1_OFFSET))(AD6E86BE342D3413);
		}

		::System::Void SetDerivedBy(::System::Xml::Schema::XmlSchemaDerivationMethod E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaDerivationMethod))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETDERIVEDBY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_NAME_OFFSET))(this);
		}

		static ::System::Boolean IsDerivedFrom(::System::Xml::Schema::XmlSchemaType* EB9A73C68ED591B3, ::System::Xml::Schema::XmlSchemaType* A98BEC6EE073D302, ::System::Xml::Schema::XmlSchemaDerivationMethod F0598BC3790E759A)
		{
			return ((::System::Boolean(*)(::System::Xml::Schema::XmlSchemaType*, ::System::Xml::Schema::XmlSchemaType*, ::System::Xml::Schema::XmlSchemaDerivationMethod))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_ISDERIVEDFROM_OFFSET))(EB9A73C68ED591B3, A98BEC6EE073D302, F0598BC3790E759A);
		}

		::System::Void SetBaseSchemaType(::System::Xml::Schema::XmlSchemaType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaType*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETBASESCHEMATYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsMixed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_GET_ISMIXED_OFFSET))(this);
		}

		::System::Void SetContentType(::System::Xml::Schema::XmlSchemaContentType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaContentType))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMATYPE_SETCONTENTTYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
