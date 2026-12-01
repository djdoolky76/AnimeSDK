#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define LPEKBHIGMFJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16917590)

inline static constexpr unsigned int LPEKBHIGMFJ_TypeDefinitionIndex = 85913;

class LPEKBHIGMFJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPEKBHIGMFJ__CTOR_OFFSET))(this);
	}
};
