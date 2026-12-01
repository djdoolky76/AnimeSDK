#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define IAGKJDDLNDD__CTOR_OFFSET UNITYSDK_OFFSET(0x19CF88D0)

inline static constexpr unsigned int IAGKJDDLNDD_TypeDefinitionIndex = 85200;

class IAGKJDDLNDD : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAGKJDDLNDD__CTOR_OFFSET))(this);
	}
};
