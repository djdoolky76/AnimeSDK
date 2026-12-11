#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define E4DE9AEF2A65DBCB__CTOR_OFFSET UNITYSDK_OFFSET(0xC76AAA0)

inline static constexpr unsigned int E4DE9AEF2A65DBCB_TypeDefinitionIndex = 14102;

class E4DE9AEF2A65DBCB : public ::System::Attribute
{
public:
	::System::String* F454D3B037999C4A; // 0x10
	::System::String* A63757BF9DEC58AB; // 0x18
	::System::String* BF40F0A695AC5BC3; // 0x20

	::System::Void _ctor(::System::String* A26E9AE2DA36F3F0, ::System::String* F0BADBE75608CF59)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + E4DE9AEF2A65DBCB__CTOR_OFFSET))(this, A26E9AE2DA36F3F0, F0BADBE75608CF59);
	}
};
