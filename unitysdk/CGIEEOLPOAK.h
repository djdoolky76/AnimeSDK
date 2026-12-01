#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define CGIEEOLPOAK__CTOR_OFFSET UNITYSDK_OFFSET(0x1800CDB0)

inline static constexpr unsigned int CGIEEOLPOAK_TypeDefinitionIndex = 95329;

class CGIEEOLPOAK : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIEEOLPOAK__CTOR_OFFSET))(this);
	}
};
