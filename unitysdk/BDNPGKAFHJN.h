#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BDNPGKAFHJN__CTOR_OFFSET UNITYSDK_OFFSET(0x137397C0)

inline static constexpr unsigned int BDNPGKAFHJN_TypeDefinitionIndex = 74490;

class BDNPGKAFHJN : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDNPGKAFHJN__CTOR_OFFSET))(this);
	}
};
