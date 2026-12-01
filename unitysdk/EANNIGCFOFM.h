#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define EANNIGCFOFM__CTOR_OFFSET UNITYSDK_OFFSET(0x12EFE420)

inline static constexpr unsigned int EANNIGCFOFM_TypeDefinitionIndex = 49910;

class EANNIGCFOFM : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EANNIGCFOFM__CTOR_OFFSET))(this);
	}
};
