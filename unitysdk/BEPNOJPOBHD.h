#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BEPNOJPOBHD__CTOR_OFFSET UNITYSDK_OFFSET(0x114C5430)

inline static constexpr unsigned int BEPNOJPOBHD_TypeDefinitionIndex = 54653;

class BEPNOJPOBHD : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEPNOJPOBHD__CTOR_OFFSET))(this);
	}
};
