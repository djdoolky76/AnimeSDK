#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define ODBNGLKNDCL__CTOR_OFFSET UNITYSDK_OFFSET(0x158F1CB0)

inline static constexpr unsigned int ODBNGLKNDCL_TypeDefinitionIndex = 79961;

class ODBNGLKNDCL : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ODBNGLKNDCL__CTOR_OFFSET))(this);
	}
};
