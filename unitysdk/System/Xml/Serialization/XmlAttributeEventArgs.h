#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Xml { class XmlAttribute; }

#define SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x148317F0)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int XmlAttributeEventArgs_TypeDefinitionIndex = 50793;

	class XmlAttributeEventArgs : public ::System::EventArgs
	{
	public:
		::System::String* qnames; // 0x10
		::System::Xml::XmlAttribute* attr; // 0x18
		::System::Object* o; // 0x20
		::System::Int32 linePosition; // 0x28
		::System::Int32 lineNumber; // 0x2C

		::System::Void _ctor(::System::Xml::XmlAttribute* A68ECB0769C8D4DC, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104, ::System::Object* F16C4ECA8B1113D9, ::System::String* BDA798A908A8736E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlAttribute*, ::System::Int32, ::System::Int32, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLATTRIBUTEEVENTARGS__CTOR_OFFSET))(this, A68ECB0769C8D4DC, EB0DAE725B00DFBB, B97D5671456AD104, F16C4ECA8B1113D9, BDA798A908A8736E);
		}
	};
}
