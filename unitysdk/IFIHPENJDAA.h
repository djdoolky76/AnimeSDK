#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define IFIHPENJDAA__CTOR_OFFSET UNITYSDK_OFFSET(0x13C663A0)

inline static constexpr unsigned int IFIHPENJDAA_TypeDefinitionIndex = 95819;

class IFIHPENJDAA : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IFIHPENJDAA__CTOR_OFFSET))(this);
	}
};
