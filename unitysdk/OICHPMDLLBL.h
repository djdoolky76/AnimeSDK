#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define OICHPMDLLBL__CTOR_OFFSET UNITYSDK_OFFSET(0x15E0ABF0)

inline static constexpr unsigned int OICHPMDLLBL_TypeDefinitionIndex = 90348;

class OICHPMDLLBL : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OICHPMDLLBL__CTOR_OFFSET))(this);
	}
};
