#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define F0C8BF79E83793D8_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x145A2250)
#define F0C8BF79E83793D8_BBE818E4068624EE_OFFSET UNITYSDK_OFFSET(0x145582E0)
#define F0C8BF79E83793D8_F6AFFE853F14715E_OFFSET UNITYSDK_OFFSET(0x145582D0)
#define F0C8BF79E83793D8_F9898D1B5DE5F457_OFFSET UNITYSDK_OFFSET(0x145A2240)
#define F0C8BF79E83793D8__CTOR_OFFSET UNITYSDK_OFFSET(0x145A22F0)

inline static constexpr unsigned int F0C8BF79E83793D8_TypeDefinitionIndex = 55017;

class F0C8BF79E83793D8 : public ::System::Object
{
public:
	::System::Int32 BAD11DDE1699DC47; // 0x10
	::System::Int32 EE14269C48BAEEE1; // 0x14

	::System::Void _ctor(::System::Int32 A49D34EC4D431153, ::System::Boolean FF1BDDFB6CFFEDC3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + F0C8BF79E83793D8__CTOR_OFFSET))(this, A49D34EC4D431153, FF1BDDFB6CFFEDC3);
	}

	::System::Void F9898D1B5DE5F457(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + F0C8BF79E83793D8_F9898D1B5DE5F457_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F0C8BF79E83793D8_A3B2AC290CF6DAFE_OFFSET))(this);
	}

	::System::Boolean F6AFFE853F14715E()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F0C8BF79E83793D8_F6AFFE853F14715E_OFFSET))(this);
	}

	::System::Boolean BBE818E4068624EE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F0C8BF79E83793D8_BBE818E4068624EE_OFFSET))(this);
	}
};
