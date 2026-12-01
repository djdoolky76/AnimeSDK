#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define DINEJDKGGND__CTOR_OFFSET UNITYSDK_OFFSET(0x10445E60)

inline static constexpr unsigned int DINEJDKGGND_TypeDefinitionIndex = 59793;

class DINEJDKGGND : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DINEJDKGGND__CTOR_OFFSET))(this);
	}
};
