#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define CKNANGFJKKM__CTOR_OFFSET UNITYSDK_OFFSET(0x18F67F90)

inline static constexpr unsigned int CKNANGFJKKM_TypeDefinitionIndex = 86393;

class CKNANGFJKKM : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNANGFJKKM__CTOR_OFFSET))(this);
	}
};
