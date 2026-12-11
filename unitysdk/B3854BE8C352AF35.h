#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define B3854BE8C352AF35_A3B2AC290CF6DAFE_OFFSET UNITYSDK_OFFSET(0x13D17330)
#define B3854BE8C352AF35__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D17340)
#define B3854BE8C352AF35__CTOR_OFFSET UNITYSDK_OFFSET(0x13D17320)

inline static constexpr unsigned int B3854BE8C352AF35_TypeDefinitionIndex = 59930;

class B3854BE8C352AF35 : public ::System::Object
{
public:
	::System::Object* ED143F251E04CD10; // 0x10
	::System::String* AA61AEDAAA12DEED; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B3854BE8C352AF35__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::String* A2844BA7B3ADC246, ::System::Object* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + B3854BE8C352AF35__CTOR_1_OFFSET))(this, A2844BA7B3ADC246, E195662459BB85EA);
	}

	::System::String* A3B2AC290CF6DAFE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B3854BE8C352AF35_A3B2AC290CF6DAFE_OFFSET))(this);
	}
};
