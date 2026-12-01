#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BKAAOLFNHFE__CTOR_OFFSET UNITYSDK_OFFSET(0x114EB0A0)

inline static constexpr unsigned int BKAAOLFNHFE_TypeDefinitionIndex = 54841;

class BKAAOLFNHFE : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BKAAOLFNHFE__CTOR_OFFSET))(this);
	}
};
