#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LIFNLOCODFM.h"
#include "unitysdk/System/Object.h"

class FHINGBBAOKM;

#define GOBFAHJMPAL__CTOR_OFFSET UNITYSDK_OFFSET(0x15FD9E90)

inline static constexpr unsigned int GOBFAHJMPAL_TypeDefinitionIndex = 57205;

class GOBFAHJMPAL : public ::System::Object
{
public:
	::FHINGBBAOKM* CANDBEOIOBA; // 0x10
	::FHINGBBAOKM* AJLEDKNEAFO; // 0x18
	::LIFNLOCODFM IEDHOPLKLIB; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOBFAHJMPAL__CTOR_OFFSET))(this);
	}
};
