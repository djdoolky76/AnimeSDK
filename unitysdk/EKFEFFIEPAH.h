#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define EKFEFFIEPAH__CTOR_OFFSET UNITYSDK_OFFSET(0x19F39DD0)

inline static constexpr unsigned int EKFEFFIEPAH_TypeDefinitionIndex = 70116;

class EKFEFFIEPAH : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKFEFFIEPAH__CTOR_OFFSET))(this);
	}
};
