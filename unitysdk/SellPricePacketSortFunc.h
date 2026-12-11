#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PacketExtendSortFunc.h"

namespace Proto { class Item; }

#define SELLPRICEPACKETSORTFUNC_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0x8928850)
#define SELLPRICEPACKETSORTFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0x8928830)
#define SELLPRICEPACKETSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0x8928840)

inline static constexpr unsigned int SellPricePacketSortFunc_TypeDefinitionIndex = 19752;

class SellPricePacketSortFunc : public ::PacketExtendSortFunc
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SELLPRICEPACKETSORTFUNC__CTOR_OFFSET))(this);
	}

	::System::UInt64 __iFixBaseProxy_ComputeSortKey(::Proto::Item* BB578268137759BE)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + SELLPRICEPACKETSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET))(this, BB578268137759BE);
	}

	::System::UInt64 ComputeSortKey(::Proto::Item* BFADF3D8BE4A3DE6)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + SELLPRICEPACKETSORTFUNC_COMPUTESORTKEY_OFFSET))(this, BFADF3D8BE4A3DE6);
	}
};
