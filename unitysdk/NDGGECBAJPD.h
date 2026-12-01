#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define NDGGECBAJPD__CTOR_OFFSET UNITYSDK_OFFSET(0x12E19EA0)

inline static constexpr unsigned int NDGGECBAJPD_TypeDefinitionIndex = 67145;

class NDGGECBAJPD : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDGGECBAJPD__CTOR_OFFSET))(this);
	}
};
