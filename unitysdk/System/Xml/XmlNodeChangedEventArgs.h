#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/XmlNodeChangedAction.h"
#include "unitysdk/System/EventArgs.h"

namespace System { class String; }
namespace System::Xml { class XmlNode; }

#define SYSTEM_XML_XMLNODECHANGEDEVENTARGS_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x149A58F0)
#define SYSTEM_XML_XMLNODECHANGEDEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x149A5900)

namespace System::Xml
{
	inline static constexpr unsigned int XmlNodeChangedEventArgs_TypeDefinitionIndex = 51209;

	class XmlNodeChangedEventArgs : public ::System::EventArgs
	{
	public:
		::System::String* oldValue; // 0x10
		::System::Xml::XmlNode* newParent; // 0x18
		::System::String* newValue; // 0x20
		::System::Xml::XmlNode* node; // 0x28
		::System::Xml::XmlNode* oldParent; // 0x30
		::System::Xml::XmlNodeChangedAction action; // 0x38

		::System::Void _ctor(::System::Xml::XmlNode* B689296A1EA608B3, ::System::Xml::XmlNode* B4765BA5320FFEE4, ::System::Xml::XmlNode* A315876F82501AF7, ::System::String* A5906A059DB2B4FE, ::System::String* ECDDFC3D05167075, ::System::Xml::XmlNodeChangedAction B68FE63E3C4511BA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*, ::System::Xml::XmlNode*, ::System::String*, ::System::String*, ::System::Xml::XmlNodeChangedAction))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLNODECHANGEDEVENTARGS__CTOR_OFFSET))(this, B689296A1EA608B3, B4765BA5320FFEE4, A315876F82501AF7, A5906A059DB2B4FE, ECDDFC3D05167075, B68FE63E3C4511BA);
		}

		::System::Xml::XmlNodeChangedAction get_Action()
		{
			return ((::System::Xml::XmlNodeChangedAction(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLNODECHANGEDEVENTARGS_GET_ACTION_OFFSET))(this);
		}
	};
}
