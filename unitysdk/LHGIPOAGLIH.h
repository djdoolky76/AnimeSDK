#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define LHGIPOAGLIH__CTOR_OFFSET UNITYSDK_OFFSET(0x13F3EA00)

inline static constexpr unsigned int LHGIPOAGLIH_TypeDefinitionIndex = 66777;

class LHGIPOAGLIH : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LHGIPOAGLIH__CTOR_OFFSET))(this);
	}
};
