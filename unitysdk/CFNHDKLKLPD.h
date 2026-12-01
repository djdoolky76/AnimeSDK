#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define CFNHDKLKLPD__CTOR_OFFSET UNITYSDK_OFFSET(0x174A5680)

inline static constexpr unsigned int CFNHDKLKLPD_TypeDefinitionIndex = 76499;

class CFNHDKLKLPD : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFNHDKLKLPD__CTOR_OFFSET))(this);
	}
};
