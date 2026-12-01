#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define NJKGDCCIPKM__CTOR_OFFSET UNITYSDK_OFFSET(0x11EF13A0)

inline static constexpr unsigned int NJKGDCCIPKM_TypeDefinitionIndex = 74279;

class NJKGDCCIPKM : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJKGDCCIPKM__CTOR_OFFSET))(this);
	}
};
