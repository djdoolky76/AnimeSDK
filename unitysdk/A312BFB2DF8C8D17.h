#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define A312BFB2DF8C8D17__CTOR_OFFSET UNITYSDK_OFFSET(0xA50DA70)

inline static constexpr unsigned int A312BFB2DF8C8D17_TypeDefinitionIndex = 25184;

class A312BFB2DF8C8D17 : public ::System::Object
{
public:
	::System::String* AEB091E476706D8C; // 0x10
	::System::String* FB04B72B44425317; // 0x18
	::System::String* A578054EAF9AACAC; // 0x20
	::System::String* AE61C857A0BB1A11; // 0x28
	::System::String* F8F9276066D38D41; // 0x30
	::System::String* E10FA59BFA3609B8; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A312BFB2DF8C8D17__CTOR_OFFSET))(this);
	}
};
