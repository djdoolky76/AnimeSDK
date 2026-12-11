#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define ED3C449BAB2982F1__CTOR_OFFSET UNITYSDK_OFFSET(0x8ECE9C0)

inline static constexpr unsigned int ED3C449BAB2982F1_TypeDefinitionIndex = 21733;

class ED3C449BAB2982F1 : public ::System::Object
{
public:
	::System::String* E1893B79B2C3361E; // 0x10
	::System::String* F07B6055D5A1CF3E; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED3C449BAB2982F1__CTOR_OFFSET))(this);
	}
};
