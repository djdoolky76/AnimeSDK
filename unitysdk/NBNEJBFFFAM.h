#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MNAGDKLJNFF.h"

#define NBNEJBFFFAM_COCELHCGHKM_OFFSET UNITYSDK_OFFSET(0x10D6E540)
#define NBNEJBFFFAM_MJOHMJHLOHA_OFFSET UNITYSDK_OFFSET(0x10D6E5B0)
#define NBNEJBFFFAM__CTOR_OFFSET UNITYSDK_OFFSET(0x10D6E5A0)

inline static constexpr unsigned int NBNEJBFFFAM_TypeDefinitionIndex = 75075;

class NBNEJBFFFAM : public ::MNAGDKLJNFF
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBNEJBFFFAM__CTOR_OFFSET))(this);
	}

	::System::Void COCELHCGHKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBNEJBFFFAM_COCELHCGHKM_OFFSET))(this);
	}

	::System::Void MJOHMJHLOHA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NBNEJBFFFAM_MJOHMJHLOHA_OFFSET))(this);
	}
};
