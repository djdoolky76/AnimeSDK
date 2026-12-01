#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define HHNEMMNABAJ__CTOR_OFFSET UNITYSDK_OFFSET(0xCFFB3D0)

inline static constexpr unsigned int HHNEMMNABAJ_TypeDefinitionIndex = 74800;

class HHNEMMNABAJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHNEMMNABAJ__CTOR_OFFSET))(this);
	}
};
