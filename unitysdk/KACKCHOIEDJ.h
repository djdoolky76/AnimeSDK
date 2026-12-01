#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define KACKCHOIEDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x182A2730)

inline static constexpr unsigned int KACKCHOIEDJ_TypeDefinitionIndex = 65279;

class KACKCHOIEDJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KACKCHOIEDJ__CTOR_OFFSET))(this);
	}
};
