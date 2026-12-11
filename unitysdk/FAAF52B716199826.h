#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define FAAF52B716199826_BBF6163384A697E4_OFFSET UNITYSDK_OFFSET(0x6282D80)
#define FAAF52B716199826__CTOR_OFFSET UNITYSDK_OFFSET(0x6282D90)

inline static constexpr unsigned int FAAF52B716199826_TypeDefinitionIndex = 26295;

class FAAF52B716199826 : public ::System::Attribute
{
public:
	::System::String* B62CE3CB3C1B95D3; // 0x10

	::System::Void _ctor(::System::String* F702B42BF3078ADF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + FAAF52B716199826__CTOR_OFFSET))(this, F702B42BF3078ADF);
	}

	::System::String* BBF6163384A697E4()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAF52B716199826_BBF6163384A697E4_OFFSET))(this);
	}
};
