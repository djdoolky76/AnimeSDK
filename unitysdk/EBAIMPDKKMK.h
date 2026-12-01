#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define EBAIMPDKKMK__CTOR_OFFSET UNITYSDK_OFFSET(0x14664F30)

inline static constexpr unsigned int EBAIMPDKKMK_TypeDefinitionIndex = 94767;

class EBAIMPDKKMK : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBAIMPDKKMK__CTOR_OFFSET))(this);
	}
};
