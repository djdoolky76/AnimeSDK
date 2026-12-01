#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define FOJINMIPCBG__CTOR_OFFSET UNITYSDK_OFFSET(0x19885D80)

inline static constexpr unsigned int FOJINMIPCBG_TypeDefinitionIndex = 57717;

class FOJINMIPCBG : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOJINMIPCBG__CTOR_OFFSET))(this);
	}
};
