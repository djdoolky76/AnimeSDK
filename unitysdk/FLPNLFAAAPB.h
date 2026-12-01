#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define FLPNLFAAAPB__CTOR_OFFSET UNITYSDK_OFFSET(0x17EDD060)

inline static constexpr unsigned int FLPNLFAAAPB_TypeDefinitionIndex = 53627;

class FLPNLFAAAPB : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLPNLFAAAPB__CTOR_OFFSET))(this);
	}
};
