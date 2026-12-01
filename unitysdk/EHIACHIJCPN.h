#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsSystemMeta.h"

#define EHIACHIJCPN__CTOR_OFFSET UNITYSDK_OFFSET(0x12F17190)

inline static constexpr unsigned int EHIACHIJCPN_TypeDefinitionIndex = 95946;

class EHIACHIJCPN : public ::Nap::NapECS::EcsSystemMeta
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHIACHIJCPN__CTOR_OFFSET))(this);
	}
};
