#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define ABGLCNAMDCP__CTOR_OFFSET UNITYSDK_OFFSET(0x14C27570)

inline static constexpr unsigned int ABGLCNAMDCP_TypeDefinitionIndex = 65993;

class ABGLCNAMDCP : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ABGLCNAMDCP__CTOR_OFFSET))(this);
	}
};
