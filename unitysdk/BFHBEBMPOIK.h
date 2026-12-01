#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BFHBEBMPOIK__CTOR_OFFSET UNITYSDK_OFFSET(0x16A6C5B0)

inline static constexpr unsigned int BFHBEBMPOIK_TypeDefinitionIndex = 88288;

class BFHBEBMPOIK : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHBEBMPOIK__CTOR_OFFSET))(this);
	}
};
