#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PacketDefSortFunc.h"

namespace Proto { class Item; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FURNITUREDEFPACKETSORTFUNC_CLEARCACHEDATA_OFFSET UNITYSDK_OFFSET(0xC546350)
#define FURNITUREDEFPACKETSORTFUNC_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0xC5464C0)
#define FURNITUREDEFPACKETSORTFUNC_GETFURNSORTID_OFFSET UNITYSDK_OFFSET(0xC546120)
#define FURNITUREDEFPACKETSORTFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0xC546460)
#define FURNITUREDEFPACKETSORTFUNC___IFIXBASEPROXY_CLEARCACHEDATA_OFFSET UNITYSDK_OFFSET(0xC5465D0)
#define FURNITUREDEFPACKETSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0xC546110)

inline static constexpr unsigned int FurnitureDefPacketSortFunc_TypeDefinitionIndex = 1444;

class FurnitureDefPacketSortFunc : public ::PacketDefSortFunc
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _configIdToSort; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FURNITUREDEFPACKETSORTFUNC__CTOR_OFFSET))(this);
	}

	::System::UInt64 __iFixBaseProxy_ComputeSortKey(::Proto::Item* BB578268137759BE)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + FURNITUREDEFPACKETSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET))(this, BB578268137759BE);
	}

	::System::UInt32 GetFurnSortId(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FURNITUREDEFPACKETSORTFUNC_GETFURNSORTID_OFFSET))(this, A798D77589A1327C);
	}

	::System::Void ClearCacheData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FURNITUREDEFPACKETSORTFUNC_CLEARCACHEDATA_OFFSET))(this);
	}

	::System::UInt64 ComputeSortKey(::Proto::Item* BFADF3D8BE4A3DE6)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + FURNITUREDEFPACKETSORTFUNC_COMPUTESORTKEY_OFFSET))(this, BFADF3D8BE4A3DE6);
	}

	::System::Void __iFixBaseProxy_ClearCacheData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FURNITUREDEFPACKETSORTFUNC___IFIXBASEPROXY_CLEARCACHEDATA_OFFSET))(this);
	}
};
