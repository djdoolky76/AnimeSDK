#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define EA7E1FFA6E7FEC31__CTOR_OFFSET UNITYSDK_OFFSET(0xADA44B0)

inline static constexpr unsigned int EA7E1FFA6E7FEC31_TypeDefinitionIndex = 5158;

class EA7E1FFA6E7FEC31 : public ::System::Attribute
{
public:
	::System::String* FC0035E93CA39D72; // 0x10

	::System::Void _ctor(::System::String* FC0035E93CA39D72)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EA7E1FFA6E7FEC31__CTOR_OFFSET))(this, FC0035E93CA39D72);
	}
};
