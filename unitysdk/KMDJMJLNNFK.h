#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define KMDJMJLNNFK__CTOR_OFFSET UNITYSDK_OFFSET(0x15B79B70)

inline static constexpr unsigned int KMDJMJLNNFK_TypeDefinitionIndex = 56126;

class KMDJMJLNNFK : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMDJMJLNNFK__CTOR_OFFSET))(this);
	}
};
