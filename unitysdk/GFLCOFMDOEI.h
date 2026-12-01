#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define GFLCOFMDOEI__CTOR_OFFSET UNITYSDK_OFFSET(0x138B8D80)

inline static constexpr unsigned int GFLCOFMDOEI_TypeDefinitionIndex = 39336;

class GFLCOFMDOEI : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFLCOFMDOEI__CTOR_OFFSET))(this);
	}
};
