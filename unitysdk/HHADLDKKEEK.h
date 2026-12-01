#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define HHADLDKKEEK__CTOR_OFFSET UNITYSDK_OFFSET(0x14625920)

inline static constexpr unsigned int HHADLDKKEEK_TypeDefinitionIndex = 61909;

class HHADLDKKEEK : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHADLDKKEEK__CTOR_OFFSET))(this);
	}
};
