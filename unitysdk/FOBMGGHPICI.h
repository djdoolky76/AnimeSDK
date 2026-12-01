#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define FOBMGGHPICI__CTOR_OFFSET UNITYSDK_OFFSET(0x198854E0)

inline static constexpr unsigned int FOBMGGHPICI_TypeDefinitionIndex = 61285;

class FOBMGGHPICI : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOBMGGHPICI__CTOR_OFFSET))(this);
	}
};
