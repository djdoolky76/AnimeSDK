#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define KJMDOOADIGA__CTOR_OFFSET UNITYSDK_OFFSET(0x167D2020)

inline static constexpr unsigned int KJMDOOADIGA_TypeDefinitionIndex = 64901;

class KJMDOOADIGA : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJMDOOADIGA__CTOR_OFFSET))(this);
	}
};
