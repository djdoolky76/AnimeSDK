#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_XML_DTDPARSER_UNDECLAREDNOTATION__CTOR_OFFSET UNITYSDK_OFFSET(0x1498B4D0)

namespace System::Xml
{
	inline static constexpr unsigned int DtdParser_UndeclaredNotation_TypeDefinitionIndex = 51163;

	class DtdParser_UndeclaredNotation : public ::System::Object
	{
	public:
		::System::Xml::DtdParser_UndeclaredNotation* next; // 0x10
		::System::String* name; // 0x18
		::System::Int32 linePos; // 0x20
		::System::Int32 lineNo; // 0x24

		::System::Void _ctor(::System::String* E72BDBB74FF9E4A2, ::System::Int32 B3A7001AB326BB84, ::System::Int32 B41855CD32862DB3)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_DTDPARSER_UNDECLAREDNOTATION__CTOR_OFFSET))(this, E72BDBB74FF9E4A2, B3A7001AB326BB84, B41855CD32862DB3);
		}
	};
}
