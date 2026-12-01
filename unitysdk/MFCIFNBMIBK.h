#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define MFCIFNBMIBK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D36C340)

inline static constexpr unsigned int MFCIFNBMIBK_TypeDefinitionIndex = 51005;

class MFCIFNBMIBK : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFCIFNBMIBK__CTOR_OFFSET))(this);
	}
};
