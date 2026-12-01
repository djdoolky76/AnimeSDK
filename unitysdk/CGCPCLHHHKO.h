#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define CGCPCLHHHKO__CTOR_OFFSET UNITYSDK_OFFSET(0x1849FE40)

inline static constexpr unsigned int CGCPCLHHHKO_TypeDefinitionIndex = 41643;

class CGCPCLHHHKO : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGCPCLHHHKO__CTOR_OFFSET))(this);
	}
};
