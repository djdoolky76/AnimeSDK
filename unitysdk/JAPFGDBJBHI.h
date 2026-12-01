#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define JAPFGDBJBHI__CTOR_OFFSET UNITYSDK_OFFSET(0x165B07C0)

inline static constexpr unsigned int JAPFGDBJBHI_TypeDefinitionIndex = 46060;

class JAPFGDBJBHI : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAPFGDBJBHI__CTOR_OFFSET))(this);
	}
};
