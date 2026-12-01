#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define PKIKIGAKOHL__CTOR_OFFSET UNITYSDK_OFFSET(0x195A9A10)

inline static constexpr unsigned int PKIKIGAKOHL_TypeDefinitionIndex = 81316;

class PKIKIGAKOHL : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKIKIGAKOHL__CTOR_OFFSET))(this);
	}
};
