#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define ICEFNPPOOPF__CTOR_OFFSET UNITYSDK_OFFSET(0x155E6470)

inline static constexpr unsigned int ICEFNPPOOPF_TypeDefinitionIndex = 69092;

class ICEFNPPOOPF : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEFNPPOOPF__CTOR_OFFSET))(this);
	}
};
