#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define NNCHANGABCP__CTOR_OFFSET UNITYSDK_OFFSET(0x14105650)

inline static constexpr unsigned int NNCHANGABCP_TypeDefinitionIndex = 71058;

class NNCHANGABCP : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNCHANGABCP__CTOR_OFFSET))(this);
	}
};
