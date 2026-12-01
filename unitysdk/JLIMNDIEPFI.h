#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define JLIMNDIEPFI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A0B23B0)

inline static constexpr unsigned int JLIMNDIEPFI_TypeDefinitionIndex = 72653;

class JLIMNDIEPFI : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLIMNDIEPFI__CTOR_OFFSET))(this);
	}
};
