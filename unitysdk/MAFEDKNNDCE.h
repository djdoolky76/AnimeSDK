#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define MAFEDKNNDCE__CTOR_OFFSET UNITYSDK_OFFSET(0x131DBC10)

inline static constexpr unsigned int MAFEDKNNDCE_TypeDefinitionIndex = 68804;

class MAFEDKNNDCE : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MAFEDKNNDCE__CTOR_OFFSET))(this);
	}
};
