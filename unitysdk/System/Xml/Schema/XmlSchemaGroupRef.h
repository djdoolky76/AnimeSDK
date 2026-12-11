#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaParticle.h"

namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class XmlSchemaGroup; }
namespace System::Xml::Schema { class XmlSchemaGroupBase; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUPREF_GET_PARTICLE_OFFSET UNITYSDK_OFFSET(0x148B2000)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUPREF_GET_REDEFINED_OFFSET UNITYSDK_OFFSET(0x148B2020)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUPREF_GET_REFNAME_OFFSET UNITYSDK_OFFSET(0x148B1F40)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUPREF_SETPARTICLE_OFFSET UNITYSDK_OFFSET(0x148B2030)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUPREF_SET_REDEFINED_OFFSET UNITYSDK_OFFSET(0x148B2010)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUPREF_SET_REFNAME_OFFSET UNITYSDK_OFFSET(0x148A69D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUPREF__CTOR_OFFSET UNITYSDK_OFFSET(0x148B1F50)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaGroupRef_TypeDefinitionIndex = 50914;

	class XmlSchemaGroupRef : public ::System::Xml::Schema::XmlSchemaParticle
	{
	public:
		::System::Xml::XmlQualifiedName* refName; // 0x78
		::System::Xml::Schema::XmlSchemaGroupBase* particle; // 0x80
		::System::Xml::Schema::XmlSchemaGroup* refined; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUPREF__CTOR_OFFSET))(this);
		}

		::System::Xml::XmlQualifiedName* get_RefName()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUPREF_GET_REFNAME_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaGroupBase* get_Particle()
		{
			return ((::System::Xml::Schema::XmlSchemaGroupBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUPREF_GET_PARTICLE_OFFSET))(this);
		}

		::System::Void set_Redefined(::System::Xml::Schema::XmlSchemaGroup* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaGroup*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUPREF_SET_REDEFINED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaGroup* get_Redefined()
		{
			return ((::System::Xml::Schema::XmlSchemaGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUPREF_GET_REDEFINED_OFFSET))(this);
		}

		::System::Void set_RefName(::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUPREF_SET_REFNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetParticle(::System::Xml::Schema::XmlSchemaGroupBase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaGroupBase*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUPREF_SETPARTICLE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
