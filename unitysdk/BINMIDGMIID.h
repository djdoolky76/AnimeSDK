#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define BINMIDGMIID__CTOR_OFFSET UNITYSDK_OFFSET(0x17FD7D10)

inline static constexpr unsigned int BINMIDGMIID_TypeDefinitionIndex = 78612;

class BINMIDGMIID : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BINMIDGMIID__CTOR_OFFSET))(this);
	}
};
