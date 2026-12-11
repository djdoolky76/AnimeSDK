#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define B2BDB2A21BAACD3C__CTOR_OFFSET UNITYSDK_OFFSET(0x62C7300)

inline static constexpr unsigned int B2BDB2A21BAACD3C_TypeDefinitionIndex = 26457;

class B2BDB2A21BAACD3C : public ::System::Object
{
public:
	::System::String* EE7BAD7D08F5004D; // 0x10
	::System::String* B3BD9BDAFC3032D4; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2BDB2A21BAACD3C__CTOR_OFFSET))(this);
	}
};
