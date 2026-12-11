#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/Schema/XmlSchemaContentModel.h"

namespace System::Xml::Schema { class XmlSchemaContent; }

#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENT_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x148BCD70)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENT_GET_HASMIXEDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148BCD30)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENT_GET_ISMIXED_OFFSET UNITYSDK_OFFSET(0x148BCD20)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENT_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x148BCD50)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENT_SET_ISMIXED_OFFSET UNITYSDK_OFFSET(0x148BCD40)
#define SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENT__CTOR_OFFSET UNITYSDK_OFFSET(0x148BCD60)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int XmlSchemaComplexContent_TypeDefinitionIndex = 50932;

	class XmlSchemaComplexContent : public ::System::Xml::Schema::XmlSchemaContentModel
	{
	public:
		::System::Xml::Schema::XmlSchemaContent* content; // 0x50
		::System::Boolean hasMixedAttribute; // 0x58
		::System::Boolean isMixed; // 0x59

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENT__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsMixed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENT_GET_ISMIXED_OFFSET))(this);
		}

		::System::Boolean get_HasMixedAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENT_GET_HASMIXEDATTRIBUTE_OFFSET))(this);
		}

		::System::Void set_IsMixed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENT_SET_ISMIXED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Content(::System::Xml::Schema::XmlSchemaContent* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::XmlSchemaContent*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENT_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Xml::Schema::XmlSchemaContent* get_Content()
		{
			return ((::System::Xml::Schema::XmlSchemaContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_XMLSCHEMACOMPLEXCONTENT_GET_CONTENT_OFFSET))(this);
		}
	};
}
