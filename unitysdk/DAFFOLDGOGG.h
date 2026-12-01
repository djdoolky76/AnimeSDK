#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define DAFFOLDGOGG__CTOR_OFFSET UNITYSDK_OFFSET(0x192E4180)

inline static constexpr unsigned int DAFFOLDGOGG_TypeDefinitionIndex = 59207;

class DAFFOLDGOGG : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DAFFOLDGOGG__CTOR_OFFSET))(this);
	}
};
