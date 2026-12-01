#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define JMCKFDPHNEB__CTOR_OFFSET UNITYSDK_OFFSET(0x1C929700)

inline static constexpr unsigned int JMCKFDPHNEB_TypeDefinitionIndex = 55126;

class JMCKFDPHNEB : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMCKFDPHNEB__CTOR_OFFSET))(this);
	}
};
