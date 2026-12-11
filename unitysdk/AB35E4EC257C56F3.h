#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define AB35E4EC257C56F3__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17840)
#define AB35E4EC257C56F3__CTOR_2_OFFSET UNITYSDK_OFFSET(0x13D17850)
#define AB35E4EC257C56F3__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17830)

inline static constexpr unsigned int AB35E4EC257C56F3_TypeDefinitionIndex = 59958;

class AB35E4EC257C56F3 : public ::System::Attribute
{
public:
	::System::String* FD630DF7C674F2C4; // 0x10
	::System::String* E0767E1CB7C6B784; // 0x18
	::System::String* E985F37D2067DCA7; // 0x20
	::System::Type* A5596583BAA01670; // 0x28
	::System::Boolean BB295648F340EABA; // 0x30

	::System::Void _ctor(::System::Type* ED5F29B69B31EE9A, ::System::String* AF949F9195C8A1B0, ::System::String* BE1ED5776B06FE5C, ::System::Boolean B10007CF2184504D, ::System::String* F5A00129B31EBC0C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*, ::System::String*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + AB35E4EC257C56F3__CTOR_OFFSET))(this, ED5F29B69B31EE9A, AF949F9195C8A1B0, BE1ED5776B06FE5C, B10007CF2184504D, F5A00129B31EBC0C);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AB35E4EC257C56F3__CTOR_1_OFFSET))(this);
	}

	::System::Void _ctor_2(::System::Type* ED5F29B69B31EE9A, ::System::String* AF949F9195C8A1B0, ::System::String* BE1ED5776B06FE5C, ::System::Boolean B10007CF2184504D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + AB35E4EC257C56F3__CTOR_2_OFFSET))(this, ED5F29B69B31EE9A, AF949F9195C8A1B0, BE1ED5776B06FE5C, B10007CF2184504D);
	}
};
