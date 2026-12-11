#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PacketSortFuncBase.h"

#define PACKETDEFSORTFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0x8805820)

inline static constexpr unsigned int PacketDefSortFunc_TypeDefinitionIndex = 19277;

class PacketDefSortFunc : public ::PacketSortFuncBase
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETDEFSORTFUNC__CTOR_OFFSET))(this);
	}
};
