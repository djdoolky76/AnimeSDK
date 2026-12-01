#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define JNNPKJPKCCJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3EA560)

inline static constexpr unsigned int JNNPKJPKCCJ_TypeDefinitionIndex = 45870;

class JNNPKJPKCCJ : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JNNPKJPKCCJ__CTOR_OFFSET))(this);
	}
};
