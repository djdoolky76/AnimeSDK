#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PacketExtendSortFunc.h"

namespace Proto { class Item; }

#define RANKPACKETSORTFUNC_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0x8E47780)
#define RANKPACKETSORTFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0x8E479B0)
#define RANKPACKETSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0x8E47770)

inline static constexpr unsigned int RankPacketSortFunc_TypeDefinitionIndex = 21501;

class RankPacketSortFunc : public ::PacketExtendSortFunc
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RANKPACKETSORTFUNC__CTOR_OFFSET))(this);
	}

	::System::UInt64 __iFixBaseProxy_ComputeSortKey(::Proto::Item* BB578268137759BE)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + RANKPACKETSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET))(this, BB578268137759BE);
	}

	::System::UInt64 ComputeSortKey(::Proto::Item* BFADF3D8BE4A3DE6)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + RANKPACKETSORTFUNC_COMPUTESORTKEY_OFFSET))(this, BFADF3D8BE4A3DE6);
	}
};
