#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define AMGAKPPAIJB__CTOR_OFFSET UNITYSDK_OFFSET(0x199541E0)

inline static constexpr unsigned int AMGAKPPAIJB_TypeDefinitionIndex = 79850;

class AMGAKPPAIJB : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMGAKPPAIJB__CTOR_OFFSET))(this);
	}
};
