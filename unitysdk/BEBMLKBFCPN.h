#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BEBMLKBFCPN__CTOR_OFFSET UNITYSDK_OFFSET(0x17FBCDB0)

inline static constexpr unsigned int BEBMLKBFCPN_TypeDefinitionIndex = 81148;

class BEBMLKBFCPN : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEBMLKBFCPN__CTOR_OFFSET))(this);
	}
};
