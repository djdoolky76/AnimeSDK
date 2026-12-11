#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_XML_SCHEMA_IDREFNODE__CTOR_OFFSET UNITYSDK_OFFSET(0x148A3BA0)

namespace System::Xml::Schema
{
	inline static constexpr unsigned int IdRefNode_TypeDefinitionIndex = 50886;

	class IdRefNode : public ::System::Object
	{
	public:
		::System::Xml::Schema::IdRefNode* Next; // 0x10
		::System::String* Id; // 0x18
		::System::Int32 LineNo; // 0x20
		::System::Int32 LinePos; // 0x24

		::System::Void _ctor(::System::Xml::Schema::IdRefNode* FB114E0661DF0A10, ::System::String* F91819856C862CCF, ::System::Int32 B3A7001AB326BB84, ::System::Int32 B41855CD32862DB3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Xml::Schema::IdRefNode*, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_XML_SCHEMA_IDREFNODE__CTOR_OFFSET))(this, FB114E0661DF0A10, F91819856C862CCF, B3A7001AB326BB84, B41855CD32862DB3);
		}
	};
}
