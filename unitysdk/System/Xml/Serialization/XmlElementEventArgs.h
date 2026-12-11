#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Xml { class XmlElement; }

#define SYSTEM_XML_SERIALIZATION_XMLELEMENTEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x1496F480)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int XmlElementEventArgs_TypeDefinitionIndex = 51145;

	class XmlElementEventArgs : public ::System::EventArgs
	{
	public:
		::System::String* qnames; // 0x10
		::System::Xml::XmlElement* elem; // 0x18
		::System::Object* o; // 0x20
		::System::Int32 lineNumber; // 0x28
		::System::Int32 linePosition; // 0x2C

		::System::Void _ctor(::System::Xml::XmlElement* AAEFF966B5181642, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104, ::System::Object* F16C4ECA8B1113D9, ::System::String* BDA798A908A8736E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlElement*, ::System::Int32, ::System::Int32, ::System::Object*, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLELEMENTEVENTARGS__CTOR_OFFSET))(this, AAEFF966B5181642, EB0DAE725B00DFBB, B97D5671456AD104, F16C4ECA8B1113D9, BDA798A908A8736E);
		}
	};
}
