#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define CLFDGLDAPKH__CTOR_OFFSET UNITYSDK_OFFSET(0x167BCCB0)

inline static constexpr unsigned int CLFDGLDAPKH_TypeDefinitionIndex = 77289;

class CLFDGLDAPKH : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLFDGLDAPKH__CTOR_OFFSET))(this);
	}
};
