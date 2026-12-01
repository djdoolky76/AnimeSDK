#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define PNCMPENHPEL__CTOR_OFFSET UNITYSDK_OFFSET(0x1804CE80)

inline static constexpr unsigned int PNCMPENHPEL_TypeDefinitionIndex = 78900;

class PNCMPENHPEL : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNCMPENHPEL__CTOR_OFFSET))(this);
	}
};
