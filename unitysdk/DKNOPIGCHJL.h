#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define DKNOPIGCHJL__CTOR_OFFSET UNITYSDK_OFFSET(0x19A20AC0)

inline static constexpr unsigned int DKNOPIGCHJL_TypeDefinitionIndex = 62473;

class DKNOPIGCHJL : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DKNOPIGCHJL__CTOR_OFFSET))(this);
	}
};
