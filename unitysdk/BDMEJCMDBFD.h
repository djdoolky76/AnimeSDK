#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BDMEJCMDBFD__CTOR_OFFSET UNITYSDK_OFFSET(0x17DCE4A0)

inline static constexpr unsigned int BDMEJCMDBFD_TypeDefinitionIndex = 67510;

class BDMEJCMDBFD : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDMEJCMDBFD__CTOR_OFFSET))(this);
	}
};
