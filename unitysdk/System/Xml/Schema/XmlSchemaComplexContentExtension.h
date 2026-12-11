#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaContent.h"

namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class XmlSchemaAnyAttribute; }
namespace System::Xml::Schema { class XmlSchemaObjectCollection; }
namespace System::Xml::Schema { class XmlSchemaParticle; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTEXTENSION_GET_ANYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x149B5F50)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTEXTENSION_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x149B6000)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTEXTENSION_GET_BASETYPENAME_OFFSET UNITYSDK_OFFSET(0x149B5F60)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTEXTENSION_GET_PARTICLE_OFFSET UNITYSDK_OFFSET(0x149B6030)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTEXTENSION_SETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x149B6020)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTEXTENSION_SET_ANYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x149B60D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTEXTENSION_SET_BASETYPENAME_OFFSET UNITYSDK_OFFSET(0x149B6040)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTEXTENSION_SET_PARTICLE_OFFSET UNITYSDK_OFFSET(0x149B6010)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x149B5F70)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaComplexContentExtension_TypeDefinitionIndex = 51238;

	class XmlSchemaComplexContentExtension : public ::System::Xml::Schema::XmlSchemaContent
	{
	public:
		::System::Xml::Schema::XmlSchemaAnyAttribute* anyAttribute; // 0x50
		::System::Xml::Schema::XmlSchemaObjectCollection* attributes; // 0x58
		::System::Xml::XmlQualifiedName* baseTypeName; // 0x60
		::System::Xml::Schema::XmlSchemaParticle* particle; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaAnyAttribute* get_AnyAttribute()
		{
			return ((::System::Xml::Schema::XmlSchemaAnyAttribute*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTEXTENSION_GET_ANYATTRIBUTE_OFFSET))(this);
		}

		::System::Xml::XmlQualifiedName* get_BaseTypeName()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTEXTENSION_GET_BASETYPENAME_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObjectCollection* get_Attributes()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTEXTENSION_GET_ATTRIBUTES_OFFSET))(this);
		}

		::System::Void set_Particle(::System::Xml::Schema::XmlSchemaParticle* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTEXTENSION_SET_PARTICLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetAttributes(::System::Xml::Schema::XmlSchemaObjectCollection* B9F37B13F547EB5A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectCollection*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTEXTENSION_SETATTRIBUTES_OFFSET))(this, B9F37B13F547EB5A);
		}

		::System::Xml::Schema::XmlSchemaParticle* get_Particle()
		{
			return ((::System::Xml::Schema::XmlSchemaParticle*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTEXTENSION_GET_PARTICLE_OFFSET))(this);
		}

		::System::Void set_BaseTypeName(::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTEXTENSION_SET_BASETYPENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AnyAttribute(::System::Xml::Schema::XmlSchemaAnyAttribute* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnyAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTEXTENSION_SET_ANYATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
