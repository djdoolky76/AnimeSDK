#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BCGOIECNAKM__CTOR_OFFSET UNITYSDK_OFFSET(0x18DC4870)

inline static constexpr unsigned int BCGOIECNAKM_TypeDefinitionIndex = 42103;

class BCGOIECNAKM : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCGOIECNAKM__CTOR_OFFSET))(this);
	}
};
