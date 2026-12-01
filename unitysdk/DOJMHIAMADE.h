#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define DOJMHIAMADE__CTOR_OFFSET UNITYSDK_OFFSET(0x13B0C3F0)

inline static constexpr unsigned int DOJMHIAMADE_TypeDefinitionIndex = 57270;

class DOJMHIAMADE : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOJMHIAMADE__CTOR_OFFSET))(this);
	}
};
