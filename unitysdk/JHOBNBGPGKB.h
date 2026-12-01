#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ANLJKCCKCAM.h"

#define JHOBNBGPGKB__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0A0890)

inline static constexpr unsigned int JHOBNBGPGKB_TypeDefinitionIndex = 81208;

class JHOBNBGPGKB : public ::ANLJKCCKCAM
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHOBNBGPGKB__CTOR_OFFSET))(this);
	}
};
