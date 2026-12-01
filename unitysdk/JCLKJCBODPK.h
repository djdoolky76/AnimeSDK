#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define JCLKJCBODPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1A080F50)

inline static constexpr unsigned int JCLKJCBODPK_TypeDefinitionIndex = 42393;

class JCLKJCBODPK : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCLKJCBODPK__CTOR_OFFSET))(this);
	}
};
