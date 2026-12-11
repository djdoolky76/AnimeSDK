#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Xml/XmlEventCache_XmlEventType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }

#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_EVENTTYPE_OFFSET UNITYSDK_OFFSET(0x148BE930)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_OBJECT_OFFSET UNITYSDK_OFFSET(0x148BE970)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_STRING1_OFFSET UNITYSDK_OFFSET(0x148BE940)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_STRING2_OFFSET UNITYSDK_OFFSET(0x148BE950)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_STRING3_OFFSET UNITYSDK_OFFSET(0x148BE960)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_1_OFFSET UNITYSDK_OFFSET(0x148BE8C0)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_2_OFFSET UNITYSDK_OFFSET(0x148BE8D0)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_3_OFFSET UNITYSDK_OFFSET(0x148BE8E0)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_4_OFFSET UNITYSDK_OFFSET(0x148BE900)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_5_OFFSET UNITYSDK_OFFSET(0x148BE920)
#define SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET UNITYSDK_OFFSET(0x148BE8B0)

namespace System::Xml
{
	inline static constexpr unsigned int XmlEventCache_XmlEvent_TypeDefinitionIndex = 50934;

	struct alignas(8) XmlEventCache_XmlEvent
	{
		::System::Xml::XmlEventCache_XmlEventType eventType; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* s1; // 0x18
		::System::String* s2; // 0x20
		::System::String* s3; // 0x28
		::System::Object* o; // 0x30

		::System::Void InitEvent(::System::Xml::XmlEventCache_XmlEventType B17296B5C88A8355)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlEventCache_XmlEventType))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_OFFSET))(this, B17296B5C88A8355);
		}

		::System::Void InitEvent_1(::System::Xml::XmlEventCache_XmlEventType B17296B5C88A8355, ::System::String* B41DE508343100AE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlEventCache_XmlEventType, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_1_OFFSET))(this, B17296B5C88A8355, B41DE508343100AE);
		}

		::System::Void InitEvent_2(::System::Xml::XmlEventCache_XmlEventType B17296B5C88A8355, ::System::String* B41DE508343100AE, ::System::String* FC7F4C16E458D690)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlEventCache_XmlEventType, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_2_OFFSET))(this, B17296B5C88A8355, B41DE508343100AE, FC7F4C16E458D690);
		}

		::System::Void InitEvent_3(::System::Xml::XmlEventCache_XmlEventType B17296B5C88A8355, ::System::String* B41DE508343100AE, ::System::String* FC7F4C16E458D690, ::System::String* E1394BE930A8E11A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlEventCache_XmlEventType, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_3_OFFSET))(this, B17296B5C88A8355, B41DE508343100AE, FC7F4C16E458D690, E1394BE930A8E11A);
		}

		::System::Void InitEvent_4(::System::Xml::XmlEventCache_XmlEventType B17296B5C88A8355, ::System::String* B41DE508343100AE, ::System::String* FC7F4C16E458D690, ::System::String* E1394BE930A8E11A, ::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlEventCache_XmlEventType, ::System::String*, ::System::String*, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_4_OFFSET))(this, B17296B5C88A8355, B41DE508343100AE, FC7F4C16E458D690, E1394BE930A8E11A, F16C4ECA8B1113D9);
		}

		::System::Void InitEvent_5(::System::Xml::XmlEventCache_XmlEventType B17296B5C88A8355, ::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlEventCache_XmlEventType, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_INITEVENT_5_OFFSET))(this, B17296B5C88A8355, F16C4ECA8B1113D9);
		}

		::System::Xml::XmlEventCache_XmlEventType get_EventType()
		{
			return ((::System::Xml::XmlEventCache_XmlEventType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_EVENTTYPE_OFFSET))(this);
		}

		::System::String* get_String1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_STRING1_OFFSET))(this);
		}

		::System::String* get_String2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_STRING2_OFFSET))(this);
		}

		::System::String* get_String3()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_STRING3_OFFSET))(this);
		}

		::System::Object* get_Object()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLEVENTCACHE_XMLEVENT_GET_OBJECT_OFFSET))(this);
		}
	};
}
