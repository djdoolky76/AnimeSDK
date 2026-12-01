#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define DOECFHJKPJI__CTOR_OFFSET UNITYSDK_OFFSET(0x17083B70)

inline static constexpr unsigned int DOECFHJKPJI_TypeDefinitionIndex = 74397;

class DOECFHJKPJI : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOECFHJKPJI__CTOR_OFFSET))(this);
	}
};
