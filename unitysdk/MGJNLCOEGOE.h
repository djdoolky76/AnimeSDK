#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define MGJNLCOEGOE__CTOR_OFFSET UNITYSDK_OFFSET(0x1565A850)

inline static constexpr unsigned int MGJNLCOEGOE_TypeDefinitionIndex = 46090;

class MGJNLCOEGOE : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGJNLCOEGOE__CTOR_OFFSET))(this);
	}
};
