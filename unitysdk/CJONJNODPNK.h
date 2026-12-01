#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define CJONJNODPNK__CTOR_OFFSET UNITYSDK_OFFSET(0x142CC680)

inline static constexpr unsigned int CJONJNODPNK_TypeDefinitionIndex = 46984;

class CJONJNODPNK : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJONJNODPNK__CTOR_OFFSET))(this);
	}
};
