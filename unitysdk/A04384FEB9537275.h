#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define A04384FEB9537275__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC73D730)
#define A04384FEB9537275__CTOR_OFFSET UNITYSDK_OFFSET(0xC73D720)

inline static constexpr unsigned int A04384FEB9537275_TypeDefinitionIndex = 14016;

class A04384FEB9537275 : public ::System::Attribute
{
public:
	::System::String* F070885F451D45DE; // 0x10

	::System::Void _ctor(::System::String* F070885F451D45DE)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A04384FEB9537275__CTOR_OFFSET))(this, F070885F451D45DE);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A04384FEB9537275__CTOR_1_OFFSET))(this);
	}
};
