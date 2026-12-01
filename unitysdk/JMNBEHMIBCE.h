#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

#define JMNBEHMIBCE__CTOR_OFFSET UNITYSDK_OFFSET(0x1C92A430)

inline static constexpr unsigned int JMNBEHMIBCE_TypeDefinitionIndex = 67900;

class JMNBEHMIBCE : public ::MNAGDKLJNFF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMNBEHMIBCE__CTOR_OFFSET))(this);
	}
};
