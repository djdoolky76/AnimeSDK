#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaObject.h"

namespace System::Collections { class ArrayList; }
namespace System::Xml { class XmlQualifiedName; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMASUBSTITUTIONGROUP_GET_EXAMPLAR_OFFSET UNITYSDK_OFFSET(0x149DAC80)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASUBSTITUTIONGROUP_GET_MEMBERS_OFFSET UNITYSDK_OFFSET(0x149DAC90)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASUBSTITUTIONGROUP_SET_EXAMPLAR_OFFSET UNITYSDK_OFFSET(0x149DAC70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMASUBSTITUTIONGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x149BE590)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaSubstitutionGroup_TypeDefinitionIndex = 51319;

	class XmlSchemaSubstitutionGroup : public ::System::Xml::Schema::XmlSchemaObject
	{
	public:
		::System::Collections::ArrayList* membersList; // 0x38
		::System::Xml::XmlQualifiedName* examplar; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASUBSTITUTIONGROUP__CTOR_OFFSET))(this);
		}

		::System::Void set_Examplar(::System::Xml::XmlQualifiedName* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlQualifiedName*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASUBSTITUTIONGROUP_SET_EXAMPLAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::XmlQualifiedName* get_Examplar()
		{
			return ((::System::Xml::XmlQualifiedName*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASUBSTITUTIONGROUP_GET_EXAMPLAR_OFFSET))(this);
		}

		::System::Collections::ArrayList* get_Members()
		{
			return ((::System::Collections::ArrayList*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMASUBSTITUTIONGROUP_GET_MEMBERS_OFFSET))(this);
		}
	};
}
