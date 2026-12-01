#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define OOOPCKJGOBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1537CAC0)

inline static constexpr unsigned int OOOPCKJGOBO_TypeDefinitionIndex = 80955;

class OOOPCKJGOBO : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OOOPCKJGOBO__CTOR_OFFSET))(this);
	}
};
