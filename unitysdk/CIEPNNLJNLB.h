#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define CIEPNNLJNLB__CTOR_OFFSET UNITYSDK_OFFSET(0x13949900)

inline static constexpr unsigned int CIEPNNLJNLB_TypeDefinitionIndex = 90106;

class CIEPNNLJNLB : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIEPNNLJNLB__CTOR_OFFSET))(this);
	}
};
