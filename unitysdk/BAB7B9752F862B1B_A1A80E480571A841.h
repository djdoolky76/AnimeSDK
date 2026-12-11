#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BAB7B9752F862B1B_A1A80E480571A841_BCCF73E47A7EBD68_OFFSET UNITYSDK_OFFSET(0xC3AD420)
#define BAB7B9752F862B1B_A1A80E480571A841__CTOR_OFFSET UNITYSDK_OFFSET(0xC3AAAF0)

inline static constexpr unsigned int BAB7B9752F862B1B_A1A80E480571A841_TypeDefinitionIndex = 12621;

class BAB7B9752F862B1B_A1A80E480571A841 : public ::System::Object
{
public:
	::System::String* EBD30E67C619EA94; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BAB7B9752F862B1B_A1A80E480571A841__CTOR_OFFSET))(this);
	}

	::System::Boolean BCCF73E47A7EBD68(::System::String* F90DB48AA708249E)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BAB7B9752F862B1B_A1A80E480571A841_BCCF73E47A7EBD68_OFFSET))(this, F90DB48AA708249E);
	}
};
