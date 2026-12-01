#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define DKOLOOGHPFE__CTOR_OFFSET UNITYSDK_OFFSET(0x1766C340)

inline static constexpr unsigned int DKOLOOGHPFE_TypeDefinitionIndex = 61809;

class DKOLOOGHPFE : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKOLOOGHPFE__CTOR_OFFSET))(this);
	}
};
