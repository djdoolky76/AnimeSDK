#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define KNABEMHPGGI__CTOR_OFFSET UNITYSDK_OFFSET(0x183A88A0)

inline static constexpr unsigned int KNABEMHPGGI_TypeDefinitionIndex = 66964;

class KNABEMHPGGI : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNABEMHPGGI__CTOR_OFFSET))(this);
	}
};
