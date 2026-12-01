#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define PJJKNIALFFP__CTOR_OFFSET UNITYSDK_OFFSET(0x187837E0)

inline static constexpr unsigned int PJJKNIALFFP_TypeDefinitionIndex = 69258;

class PJJKNIALFFP : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJJKNIALFFP__CTOR_OFFSET))(this);
	}
};
