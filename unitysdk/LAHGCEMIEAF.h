#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define LAHGCEMIEAF__CTOR_OFFSET UNITYSDK_OFFSET(0x168ED090)

inline static constexpr unsigned int LAHGCEMIEAF_TypeDefinitionIndex = 40929;

class LAHGCEMIEAF : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAHGCEMIEAF__CTOR_OFFSET))(this);
	}
};
