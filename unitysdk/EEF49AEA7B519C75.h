#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define EEF49AEA7B519C75__CTOR_1_OFFSET UNITYSDK_OFFSET(0x13D175E0)
#define EEF49AEA7B519C75__CTOR_OFFSET UNITYSDK_OFFSET(0x13D175D0)

inline static constexpr unsigned int EEF49AEA7B519C75_TypeDefinitionIndex = 59940;

class EEF49AEA7B519C75 : public ::System::Attribute
{
public:
	::System::String* A901C34D6A4435E7; // 0x10

	::System::Void _ctor(::System::String* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + EEF49AEA7B519C75__CTOR_OFFSET))(this, B68FE63E3C4511BA);
	}

	::System::Void _ctor_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EEF49AEA7B519C75__CTOR_1_OFFSET))(this);
	}
};
