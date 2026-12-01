#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BJNDAKHAOEL__CTOR_OFFSET UNITYSDK_OFFSET(0x16A86690)

inline static constexpr unsigned int BJNDAKHAOEL_TypeDefinitionIndex = 79028;

class BJNDAKHAOEL : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJNDAKHAOEL__CTOR_OFFSET))(this);
	}
};
