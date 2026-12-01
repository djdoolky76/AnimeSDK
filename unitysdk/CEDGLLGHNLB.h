#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define CEDGLLGHNLB__CTOR_OFFSET UNITYSDK_OFFSET(0x17BCCC20)

inline static constexpr unsigned int CEDGLLGHNLB_TypeDefinitionIndex = 66919;

class CEDGLLGHNLB : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDGLLGHNLB__CTOR_OFFSET))(this);
	}
};
