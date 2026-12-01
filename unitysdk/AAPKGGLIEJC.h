#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define AAPKGGLIEJC__CTOR_OFFSET UNITYSDK_OFFSET(0x144889B0)

inline static constexpr unsigned int AAPKGGLIEJC_TypeDefinitionIndex = 78106;

class AAPKGGLIEJC : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AAPKGGLIEJC__CTOR_OFFSET))(this);
	}
};
