#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define EKKHFOMLLPE__CTOR_OFFSET UNITYSDK_OFFSET(0x1620F810)

inline static constexpr unsigned int EKKHFOMLLPE_TypeDefinitionIndex = 93290;

class EKKHFOMLLPE : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKKHFOMLLPE__CTOR_OFFSET))(this);
	}
};
