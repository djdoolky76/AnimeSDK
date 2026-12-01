#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define ECMBMGFBEAF__CTOR_OFFSET UNITYSDK_OFFSET(0x19F21F80)

inline static constexpr unsigned int ECMBMGFBEAF_TypeDefinitionIndex = 47327;

class ECMBMGFBEAF : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ECMBMGFBEAF__CTOR_OFFSET))(this);
	}
};
