#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define JENGJPPBEKH__CTOR_OFFSET UNITYSDK_OFFSET(0x14D94140)

inline static constexpr unsigned int JENGJPPBEKH_TypeDefinitionIndex = 61429;

class JENGJPPBEKH : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JENGJPPBEKH__CTOR_OFFSET))(this);
	}
};
