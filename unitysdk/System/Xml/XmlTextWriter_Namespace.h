#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define SYSTEM_XML_XMLTEXTWRITER_NAMESPACE_SET_OFFSET UNITYSDK_OFFSET(0x1482CDB0)

namespace System::Xml
{
	inline static constexpr unsigned int XmlTextWriter_Namespace_TypeDefinitionIndex = 50783;

	struct alignas(8) XmlTextWriter_Namespace
	{
		::System::String* prefix; // 0x10
		::System::String* ns; // 0x18
		::System::Boolean declared; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 prevNsIndex; // 0x24

		::System::Void Set(::System::String* EBD30E67C619EA94, ::System::String* B7F66932B715F69C, ::System::Boolean A1B8826586A6239F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_XML_XMLTEXTWRITER_NAMESPACE_SET_OFFSET))(this, EBD30E67C619EA94, B7F66932B715F69C, A1B8826586A6239F);
		}
	};
}
