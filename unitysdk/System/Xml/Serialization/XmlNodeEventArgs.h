#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/EventArgs.h"

namespace System { class Object; }
namespace System::Xml { class XmlNode; }

#define SYSTEM_XML_SERIALIZATION_XMLNODEEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x148C21B0)

namespace System::Xml::Serialization
{
	inline static constexpr unsigned int XmlNodeEventArgs_TypeDefinitionIndex = 50941;

	class XmlNodeEventArgs : public ::System::EventArgs
	{
	public:
		::System::Xml::XmlNode* xmlNode; // 0x10
		::System::Object* o; // 0x18
		::System::Int32 lineNumber; // 0x20
		::System::Int32 linePosition; // 0x24

		::System::Void _ctor(::System::Xml::XmlNode* A5B39E827EED6A35, ::System::Int32 EB0DAE725B00DFBB, ::System::Int32 B97D5671456AD104, ::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::XmlNode*, ::System::Int32, ::System::Int32, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_XML_SERIALIZATION_XMLNODEEVENTARGS__CTOR_OFFSET))(this, A5B39E827EED6A35, EB0DAE725B00DFBB, B97D5671456AD104, F16C4ECA8B1113D9);
		}
	};
}
