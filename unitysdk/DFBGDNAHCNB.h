#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Exception.h"

namespace System { class String; }

#define DFBGDNAHCNB__CTOR_1_OFFSET UNITYSDK_OFFSET(0x17064E40)
#define DFBGDNAHCNB__CTOR_OFFSET UNITYSDK_OFFSET(0x17064DC0)

inline static constexpr unsigned int DFBGDNAHCNB_TypeDefinitionIndex = 75326;

class DFBGDNAHCNB : public ::System::Exception
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DFBGDNAHCNB__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + DFBGDNAHCNB__CTOR_1_OFFSET))(this, BCEPDKEODDN);
	}
};
