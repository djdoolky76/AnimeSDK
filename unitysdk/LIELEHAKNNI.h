#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define LIELEHAKNNI__CTOR_OFFSET UNITYSDK_OFFSET(0x180F6B10)

inline static constexpr unsigned int LIELEHAKNNI_TypeDefinitionIndex = 46549;

class LIELEHAKNNI : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LIELEHAKNNI__CTOR_OFFSET))(this);
	}
};
