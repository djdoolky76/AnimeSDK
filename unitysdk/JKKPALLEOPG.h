#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define JKKPALLEOPG__CTOR_OFFSET UNITYSDK_OFFSET(0x178843B0)

inline static constexpr unsigned int JKKPALLEOPG_TypeDefinitionIndex = 85179;

class JKKPALLEOPG : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKKPALLEOPG__CTOR_OFFSET))(this);
	}
};
