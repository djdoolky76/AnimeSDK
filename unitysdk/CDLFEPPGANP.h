#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define CDLFEPPGANP__CTOR_OFFSET UNITYSDK_OFFSET(0x12965CF0)

inline static constexpr unsigned int CDLFEPPGANP_TypeDefinitionIndex = 81561;

class CDLFEPPGANP : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDLFEPPGANP__CTOR_OFFSET))(this);
	}
};
