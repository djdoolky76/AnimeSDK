#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define HEGPGGEDCPP__CTOR_OFFSET UNITYSDK_OFFSET(0x1461FAF0)

inline static constexpr unsigned int HEGPGGEDCPP_TypeDefinitionIndex = 67831;

class HEGPGGEDCPP : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEGPGGEDCPP__CTOR_OFFSET))(this);
	}
};
