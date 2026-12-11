#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaAnnotated.h"

namespace System { class String; }
namespace System::Xml { class XmlQualifiedName; }
namespace System::Xml::Schema { class XmlSchema; }
namespace System::Xml::Schema { class XmlSchemaGroupBase; }
namespace System::Xml::Schema { class XmlSchemaObject; }
namespace System::Xml::Schema { class XmlSchemaParticle; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_CLONE_1_OFFSET UNITYSDK_OFFSET(0x147FE0E0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_CLONE_OFFSET UNITYSDK_OFFSET(0x147FDF50)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_GET_CANONICALPARTICLE_OFFSET UNITYSDK_OFFSET(0x147FE1B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_GET_NAMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x147FE0A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_GET_NAME_OFFSET UNITYSDK_OFFSET(0x147FE120)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_GET_PARTICLE_OFFSET UNITYSDK_OFFSET(0x147FDF30)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_GET_QUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x147FDF40)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_GET_REDEFINED_OFFSET UNITYSDK_OFFSET(0x147FE0C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_GET_SELFREFERENCECOUNT_OFFSET UNITYSDK_OFFSET(0x147FE1C0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_SETQUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x147FE0F0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_SET_CANONICALPARTICLE_OFFSET UNITYSDK_OFFSET(0x147FE130)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_SET_NAMEATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x147FE1A0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_SET_NAME_OFFSET UNITYSDK_OFFSET(0x147FE100)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_SET_PARTICLE_OFFSET UNITYSDK_OFFSET(0x147FE0D0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_SET_REDEFINED_OFFSET UNITYSDK_OFFSET(0x147FE0B0)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_SET_SELFREFERENCECOUNT_OFFSET UNITYSDK_OFFSET(0x147FE110)
#define SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x147FE140)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaGroup_TypeDefinitionIndex = 50705;

	class XmlSchemaGroup : public ::System::Xml::Schema::XmlSchemaAnnotated
	{
	public:
		::System::String* name; // 0x50
		::System::Xml::Schema::XmlSchemaGroup* redefined; // 0x58
		::System::Xml::XmlQualifiedName* qname; // 0x60
		::System::Xml::Schema::XmlSchemaGroupBase* particle; // 0x68
		::System::Xml::Schema::XmlSchemaParticle* canonicalParticle; // 0x70
		::System::Int32 selfReferenceCount; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP__CTOR_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaGroupBase* get_Particle()
		{
			return ((::System::Xml::Schema::XmlSchemaGroupBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_GET_PARTICLE_OFFSET))(this);
		}

		::System::Xml::XmlQualifiedName* get_QualifiedName()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_GET_QUALIFIEDNAME_OFFSET))(this);
		}

		::System::Xml::Schema::XmlSchemaObject* Clone(::System::Xml::Schema::XmlSchema* F3E0D888A95DD952)
		{
			return ((::System::Xml::Schema::XmlSchemaObject*(*)(::PVOID, ::System::Xml::Schema::XmlSchema*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_CLONE_OFFSET))(this, F3E0D888A95DD952);
		}

		::System::String* get_NameAttribute()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_GET_NAMEATTRIBUTE_OFFSET))(this);
		}

		::System::Void set_Redefined(::System::Xml::Schema::XmlSchemaGroup* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaGroup*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_SET_REDEFINED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaGroup* get_Redefined()
		{
			return ((::System::Xml::Schema::XmlSchemaGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_GET_REDEFINED_OFFSET))(this);
		}

		::System::Void set_Particle(::System::Xml::Schema::XmlSchemaGroupBase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaGroupBase*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_SET_PARTICLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaObject* Clone_1()
		{
			return ((::System::Xml::Schema::XmlSchemaObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_CLONE_1_OFFSET))(this);
		}

		::System::Void SetQualifiedName(::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_SETQUALIFIEDNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SelfReferenceCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_SET_SELFREFERENCECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_GET_NAME_OFFSET))(this);
		}

		::System::Void set_CanonicalParticle(::System::Xml::Schema::XmlSchemaParticle* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaParticle*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_SET_CANONICALPARTICLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NameAttribute(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_SET_NAMEATTRIBUTE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaParticle* get_CanonicalParticle()
		{
			return ((::System::Xml::Schema::XmlSchemaParticle*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_GET_CANONICALPARTICLE_OFFSET))(this);
		}

		::System::Int32 get_SelfReferenceCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMAGROUP_GET_SELFREFERENCECOUNT_OFFSET))(this);
		}
	};
}
