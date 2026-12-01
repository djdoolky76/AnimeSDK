#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define MIGBGAFBMHD__CTOR_OFFSET UNITYSDK_OFFSET(0x142683E0)

inline static constexpr unsigned int MIGBGAFBMHD_TypeDefinitionIndex = 86189;

class MIGBGAFBMHD : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIGBGAFBMHD__CTOR_OFFSET))(this);
	}
};
