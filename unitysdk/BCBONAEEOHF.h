#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define BCBONAEEOHF__CTOR_OFFSET UNITYSDK_OFFSET(0x13727CE0)

inline static constexpr unsigned int BCBONAEEOHF_TypeDefinitionIndex = 54453;

class BCBONAEEOHF : public ::System::Object
{
public:
	::System::String* IONGLJPNFKF; // 0x10
	::System::String* APPDHHCFFLE; // 0x18
	::System::Boolean EELBAJAMPFO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCBONAEEOHF__CTOR_OFFSET))(this);
	}
};
