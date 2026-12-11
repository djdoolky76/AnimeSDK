#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PacketDefSortFunc.h"

namespace Proto { class Item; }

#define COMMONDEFPACKETSORTFUNC_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0xAC55420)
#define COMMONDEFPACKETSORTFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0xAC55740)
#define COMMONDEFPACKETSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0xAC55410)

inline static constexpr unsigned int CommonDefPacketSortFunc_TypeDefinitionIndex = 4663;

class CommonDefPacketSortFunc : public ::PacketDefSortFunc
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COMMONDEFPACKETSORTFUNC__CTOR_OFFSET))(this);
	}

	::System::UInt64 __iFixBaseProxy_ComputeSortKey(::Proto::Item* BB578268137759BE)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + COMMONDEFPACKETSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET))(this, BB578268137759BE);
	}

	::System::UInt64 ComputeSortKey(::Proto::Item* BFADF3D8BE4A3DE6)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + COMMONDEFPACKETSORTFUNC_COMPUTESORTKEY_OFFSET))(this, BFADF3D8BE4A3DE6);
	}
};
