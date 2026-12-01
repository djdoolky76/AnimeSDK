#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define PPBLIMLHGKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1CF6B660)

inline static constexpr unsigned int PPBLIMLHGKH_TypeDefinitionIndex = 62766;

class PPBLIMLHGKH : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PPBLIMLHGKH__CTOR_OFFSET))(this);
	}
};
