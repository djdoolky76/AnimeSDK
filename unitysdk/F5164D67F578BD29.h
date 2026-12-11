#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define F5164D67F578BD29_A348C1C98DE31391_OFFSET UNITYSDK_OFFSET(0x71D8D00)
#define F5164D67F578BD29__CTOR_OFFSET UNITYSDK_OFFSET(0x71D8D10)

inline static constexpr unsigned int F5164D67F578BD29_TypeDefinitionIndex = 36439;

class F5164D67F578BD29 : public ::System::Attribute
{
public:
	::System::String* F332DA2844B97394; // 0x10

	::System::Void _ctor(::System::String* EC015CC4312615FB)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F5164D67F578BD29__CTOR_OFFSET))(this, EC015CC4312615FB);
	}

	::System::String* A348C1C98DE31391()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F5164D67F578BD29_A348C1C98DE31391_OFFSET))(this);
	}
};
