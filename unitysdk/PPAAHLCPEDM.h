#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define PPAAHLCPEDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF6B370)

inline static constexpr unsigned int PPAAHLCPEDM_TypeDefinitionIndex = 67040;

class PPAAHLCPEDM : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPAAHLCPEDM__CTOR_OFFSET))(this);
	}
};
