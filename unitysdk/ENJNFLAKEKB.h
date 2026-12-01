#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ENJNFLAKEKB__CTOR_OFFSET UNITYSDK_OFFSET(0x12F31F40)

inline static constexpr unsigned int ENJNFLAKEKB_TypeDefinitionIndex = 60033;

class ENJNFLAKEKB : public ::System::Object
{
public:
	::System::Boolean GLAPBIBCDNP; // 0x10
	::System::Boolean FDNEOCGEGCD; // 0x11
	::System::Boolean OLBMMIGFAFO; // 0x12
	::System::Boolean CJMELLKHJIP; // 0x13
	::System::Int32 MAIHFMOONFM; // 0x14

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ENJNFLAKEKB__CTOR_OFFSET))(this);
	}
};
