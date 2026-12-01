#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define PPNIOHCMOKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1DF03BD0)

inline static constexpr unsigned int PPNIOHCMOKH_TypeDefinitionIndex = 44871;

class PPNIOHCMOKH : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPNIOHCMOKH__CTOR_OFFSET))(this);
	}
};
