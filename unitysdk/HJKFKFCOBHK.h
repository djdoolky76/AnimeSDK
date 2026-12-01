#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define HJKFKFCOBHK__CTOR_OFFSET UNITYSDK_OFFSET(0x16974120)

inline static constexpr unsigned int HJKFKFCOBHK_TypeDefinitionIndex = 82821;

class HJKFKFCOBHK : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HJKFKFCOBHK__CTOR_OFFSET))(this);
	}
};
