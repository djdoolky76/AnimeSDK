#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BHMOKEENOKN__CTOR_OFFSET UNITYSDK_OFFSET(0x15A82540)

inline static constexpr unsigned int BHMOKEENOKN_TypeDefinitionIndex = 47278;

class BHMOKEENOKN : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHMOKEENOKN__CTOR_OFFSET))(this);
	}
};
