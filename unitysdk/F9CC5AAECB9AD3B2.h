#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define F9CC5AAECB9AD3B2_BBF6163384A697E4_OFFSET UNITYSDK_OFFSET(0x7FCD1F0)
#define F9CC5AAECB9AD3B2__CTOR_OFFSET UNITYSDK_OFFSET(0x7FCD1E0)

inline static constexpr unsigned int F9CC5AAECB9AD3B2_TypeDefinitionIndex = 40197;

class F9CC5AAECB9AD3B2 : public ::System::Attribute
{
public:
	::System::String* B62CE3CB3C1B95D3; // 0x10

	::System::Void _ctor(::System::String* F702B42BF3078ADF)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F9CC5AAECB9AD3B2__CTOR_OFFSET))(this, F702B42BF3078ADF);
	}

	::System::String* BBF6163384A697E4()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F9CC5AAECB9AD3B2_BBF6163384A697E4_OFFSET))(this);
	}
};
