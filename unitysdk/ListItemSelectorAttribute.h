#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define LISTITEMSELECTORATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x84BA6C0)

inline static constexpr unsigned int ListItemSelectorAttribute_TypeDefinitionIndex = 46713;

class ListItemSelectorAttribute : public ::System::Attribute
{
public:
	::System::String* setSelectedMethod; // 0x10

	::System::Void _ctor(::System::String* E6CFCEC00AB0E1BA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LISTITEMSELECTORATTRIBUTE__CTOR_OFFSET))(this, E6CFCEC00AB0E1BA);
	}
};
