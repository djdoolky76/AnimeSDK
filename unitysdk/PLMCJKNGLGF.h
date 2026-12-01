#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define PLMCJKNGLGF__CTOR_OFFSET UNITYSDK_OFFSET(0x18E72AD0)

inline static constexpr unsigned int PLMCJKNGLGF_TypeDefinitionIndex = 60907;

class PLMCJKNGLGF : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLMCJKNGLGF__CTOR_OFFSET))(this);
	}
};
