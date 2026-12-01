#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define LAGOKGOECIN__CTOR_OFFSET UNITYSDK_OFFSET(0x167FC3E0)

inline static constexpr unsigned int LAGOKGOECIN_TypeDefinitionIndex = 88997;

class LAGOKGOECIN : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LAGOKGOECIN__CTOR_OFFSET))(this);
	}
};
