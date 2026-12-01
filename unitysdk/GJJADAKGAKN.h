#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define GJJADAKGAKN__CTOR_OFFSET UNITYSDK_OFFSET(0x197EB770)

inline static constexpr unsigned int GJJADAKGAKN_TypeDefinitionIndex = 72599;

class GJJADAKGAKN : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJJADAKGAKN__CTOR_OFFSET))(this);
	}
};
