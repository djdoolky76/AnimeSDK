#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define OHFFFNBDECJ__CTOR_OFFSET UNITYSDK_OFFSET(0x15DED4B0)

inline static constexpr unsigned int OHFFFNBDECJ_TypeDefinitionIndex = 92863;

class OHFFFNBDECJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHFFFNBDECJ__CTOR_OFFSET))(this);
	}
};
