#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaContent.h"

namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class XmlSchemaAnyAttribute; }
namespace System::Xml::Schema { class XmlSchemaObjectCollection; }
namespace System::Xml::Schema { class XmlSchemaParticle; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTRESTRICTION_GET_ANYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x147FA860)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTRESTRICTION_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x147FA830)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTRESTRICTION_GET_BASETYPENAME_OFFSET UNITYSDK_OFFSET(0x147FA880)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTRESTRICTION_GET_PARTICLE_OFFSET UNITYSDK_OFFSET(0x147FA840)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTRESTRICTION_SETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x147FA850)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTRESTRICTION_SET_ANYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x147FA870)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTRESTRICTION_SET_BASETYPENAME_OFFSET UNITYSDK_OFFSET(0x147FA890)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTRESTRICTION_SET_PARTICLE_OFFSET UNITYSDK_OFFSET(0x147FA820)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTRESTRICTION__CTOR_OFFSET UNITYSDK_OFFSET(0x147FA7A0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaComplexContentRestriction_TypeDefinitionIndex = 50688;

	class XmlSchemaComplexContentRestriction : public ::System::Xml::Schema::XmlSchemaContent
	{
	public:
		::System::Xml::Schema::XmlSchemaAnyAttribute* anyAttribute; // 0x50
		::System::Xml::XmlQualifiedName* baseTypeName; // 0x58
		::System::Xml::Schema::XmlSchemaParticle* particle; // 0x60
		::System::Xml::Schema::XmlSchemaObjectCollection* attributes; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTRESTRICTION__CTOR_OFFSET))(this);
		}

		::System::Void set_Particle(::System::Xml::Schema::XmlSchemaParticle* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTRESTRICTION_SET_PARTICLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaObjectCollection* get_Attributes()
		{
			return ((::System::Xml::Schema::XmlSchemaObjectCollection*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTRESTRICTION_GET_ATTRIBUTES_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaParticle* get_Particle()
		{
			return ((::System::Xml::Schema::XmlSchemaParticle*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTRESTRICTION_GET_PARTICLE_OFFSET))(this);
		}

		::System::Void SetAttributes(::System::Xml::Schema::XmlSchemaObjectCollection* B9F37B13F547EB5A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaObjectCollection*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTRESTRICTION_SETATTRIBUTES_OFFSET))(this, B9F37B13F547EB5A);
		}

		::System::Xml::Schema::XmlSchemaAnyAttribute* get_AnyAttribute()
		{
			return ((::System::Xml::Schema::XmlSchemaAnyAttribute*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTRESTRICTION_GET_ANYATTRIBUTE_OFFSET))(this);
		}

		::System::Void set_AnyAttribute(::System::Xml::Schema::XmlSchemaAnyAttribute* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaAnyAttribute*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTRESTRICTION_SET_ANYATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::XmlQualifiedName* get_BaseTypeName()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTRESTRICTION_GET_BASETYPENAME_OFFSET))(this);
		}

		::System::Void set_BaseTypeName(::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENTRESTRICTION_SET_BASETYPENAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
