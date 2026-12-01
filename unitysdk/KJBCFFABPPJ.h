#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define KJBCFFABPPJ__CTOR_OFFSET UNITYSDK_OFFSET(0x10BAE150)

inline static constexpr unsigned int KJBCFFABPPJ_TypeDefinitionIndex = 77899;

class KJBCFFABPPJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KJBCFFABPPJ__CTOR_OFFSET))(this);
	}
};
