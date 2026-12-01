#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define KKBBFEAPPFO__CTOR_OFFSET UNITYSDK_OFFSET(0x1B853730)

inline static constexpr unsigned int KKBBFEAPPFO_TypeDefinitionIndex = 91239;

class KKBBFEAPPFO : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKBBFEAPPFO__CTOR_OFFSET))(this);
	}
};
