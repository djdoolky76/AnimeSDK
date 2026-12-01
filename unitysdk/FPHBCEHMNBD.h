#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define FPHBCEHMNBD__CTOR_OFFSET UNITYSDK_OFFSET(0x13881B50)

inline static constexpr unsigned int FPHBCEHMNBD_TypeDefinitionIndex = 50851;

class FPHBCEHMNBD : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPHBCEHMNBD__CTOR_OFFSET))(this);
	}
};
