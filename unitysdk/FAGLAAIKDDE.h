#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define FAGLAAIKDDE__CTOR_OFFSET UNITYSDK_OFFSET(0x15710980)

inline static constexpr unsigned int FAGLAAIKDDE_TypeDefinitionIndex = 95851;

class FAGLAAIKDDE : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAGLAAIKDDE__CTOR_OFFSET))(this);
	}
};
