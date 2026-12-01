#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define EOKAHNFNONO__CTOR_OFFSET UNITYSDK_OFFSET(0x16D5E130)

inline static constexpr unsigned int EOKAHNFNONO_TypeDefinitionIndex = 79793;

class EOKAHNFNONO : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOKAHNFNONO__CTOR_OFFSET))(this);
	}
};
