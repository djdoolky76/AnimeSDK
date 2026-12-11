#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_XML_NAMETABLE_ENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1491BAF0)

namespace System::Xml
{
	inline static constexpr unsigned int NameTable_Entry_TypeDefinitionIndex = 51071;

	class NameTable_Entry : public ::System::Object
	{
	public:
		::System::Xml::NameTable_Entry* next; // 0x10
		::System::String* str; // 0x18
		::System::Int32 hashCode; // 0x20

		::System::Void _ctor(::System::String* B672955B96487E21, ::System::Int32 FF54D804B60E0384, ::System::Xml::NameTable_Entry* FB114E0661DF0A10)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Int32, ::System::Xml::NameTable_Entry*))((::PBYTE)hIl2Cpp + SYSTEM_XML_NAMETABLE_ENTRY__CTOR_OFFSET))(this, B672955B96487E21, FF54D804B60E0384, FB114E0661DF0A10);
		}
	};
}
