#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PacketSortFuncBase.h"

#define PACKETEXTENDSORTFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0x9BC9EC0)

inline static constexpr unsigned int PacketExtendSortFunc_TypeDefinitionIndex = 22396;

class PacketExtendSortFunc : public ::PacketSortFuncBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETEXTENDSORTFUNC__CTOR_OFFSET))(this);
	}
};
