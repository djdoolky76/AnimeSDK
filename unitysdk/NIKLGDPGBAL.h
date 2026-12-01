#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define NIKLGDPGBAL__CTOR_OFFSET UNITYSDK_OFFSET(0x1201BDA0)

inline static constexpr unsigned int NIKLGDPGBAL_TypeDefinitionIndex = 43071;

class NIKLGDPGBAL : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NIKLGDPGBAL__CTOR_OFFSET))(this);
	}
};
