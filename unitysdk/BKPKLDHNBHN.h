#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BKPKLDHNBHN__CTOR_OFFSET UNITYSDK_OFFSET(0x1677F530)

inline static constexpr unsigned int BKPKLDHNBHN_TypeDefinitionIndex = 68802;

class BKPKLDHNBHN : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKPKLDHNBHN__CTOR_OFFSET))(this);
	}
};
