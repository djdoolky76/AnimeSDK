#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Xml::Schema { class DoubleLinkAxis; }

#define SYSTEM_XML_SCHEMA_FORWARDAXIS_GET_ISATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x148FE720)
#define SYSTEM_XML_SCHEMA_FORWARDAXIS_GET_ISDSS_OFFSET UNITYSDK_OFFSET(0x148FE700)
#define SYSTEM_XML_SCHEMA_FORWARDAXIS_GET_ISSELFAXIS_OFFSET UNITYSDK_OFFSET(0x148FE730)
#define SYSTEM_XML_SCHEMA_FORWARDAXIS_GET_ROOTNODE_OFFSET UNITYSDK_OFFSET(0x148FE6F0)
#define SYSTEM_XML_SCHEMA_FORWARDAXIS_GET_TOPNODE_OFFSET UNITYSDK_OFFSET(0x148FE710)
#define SYSTEM_XML_SCHEMA_FORWARDAXIS__CTOR_OFFSET UNITYSDK_OFFSET(0x148C1C30)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int ForwardAxis_TypeDefinitionIndex = 51030;

	class ForwardAxis : public ::System::Object
	{
	public:
		::System::Xml::Schema::DoubleLinkAxis* _topNode; // 0x10
		::System::Xml::Schema::DoubleLinkAxis* _rootNode; // 0x18
		::System::Boolean _isDss; // 0x20
		::System::Boolean _isAttribute; // 0x21
		::System::Boolean _isSelfAxis; // 0x22

		::System::Void _ctor(::System::Xml::Schema::DoubleLinkAxis* EC12E2CAB40B9172, ::System::Boolean B59ABBA2BA523498)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::DoubleLinkAxis*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FORWARDAXIS__CTOR_OFFSET))(this, EC12E2CAB40B9172, B59ABBA2BA523498);
		}

		::System::Xml::Schema::DoubleLinkAxis* get_RootNode()
		{
			return ((::System::Xml::Schema::DoubleLinkAxis*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FORWARDAXIS_GET_ROOTNODE_OFFSET))(this);
		}

		::System::Boolean get_IsDss()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FORWARDAXIS_GET_ISDSS_OFFSET))(this);
		}

		::System::Xml::Schema::DoubleLinkAxis* get_TopNode()
		{
			return ((::System::Xml::Schema::DoubleLinkAxis*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FORWARDAXIS_GET_TOPNODE_OFFSET))(this);
		}

		::System::Boolean get_IsAttribute()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FORWARDAXIS_GET_ISATTRIBUTE_OFFSET))(this);
		}

		::System::Boolean get_IsSelfAxis()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_FORWARDAXIS_GET_ISSELFAXIS_OFFSET))(this);
		}
	};
}
