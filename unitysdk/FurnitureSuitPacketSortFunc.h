#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PacketExtendSortFunc.h"

namespace Proto { class Item; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define FURNITURESUITPACKETSORTFUNC_CLEARCACHEDATA_OFFSET UNITYSDK_OFFSET(0xAE0C920)
#define FURNITURESUITPACKETSORTFUNC_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0xAE0C2E0)
#define FURNITURESUITPACKETSORTFUNC_GETFURNSORTID_OFFSET UNITYSDK_OFFSET(0xAE0C6F0)
#define FURNITURESUITPACKETSORTFUNC_GETPACKAGEID_OFFSET UNITYSDK_OFFSET(0xAE0C420)
#define FURNITURESUITPACKETSORTFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0xAE0C230)
#define FURNITURESUITPACKETSORTFUNC___IFIXBASEPROXY_CLEARCACHEDATA_OFFSET UNITYSDK_OFFSET(0xAE0CAA0)
#define FURNITURESUITPACKETSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0xAE0CA90)

inline static constexpr unsigned int FurnitureSuitPacketSortFunc_TypeDefinitionIndex = 5316;

class FurnitureSuitPacketSortFunc : public ::PacketExtendSortFunc
{
public:
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _configIdToSort; // 0x50
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::UInt32>* _configIdToPackage; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FURNITURESUITPACKETSORTFUNC__CTOR_OFFSET))(this);
	}

	::System::UInt64 ComputeSortKey(::Proto::Item* BFADF3D8BE4A3DE6)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + FURNITURESUITPACKETSORTFUNC_COMPUTESORTKEY_OFFSET))(this, BFADF3D8BE4A3DE6);
	}

	::System::Void ClearCacheData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FURNITURESUITPACKETSORTFUNC_CLEARCACHEDATA_OFFSET))(this);
	}

	::System::UInt32 GetFurnSortId(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FURNITURESUITPACKETSORTFUNC_GETFURNSORTID_OFFSET))(this, A798D77589A1327C);
	}

	::System::UInt64 __iFixBaseProxy_ComputeSortKey(::Proto::Item* BB578268137759BE)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + FURNITURESUITPACKETSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET))(this, BB578268137759BE);
	}

	::System::UInt32 GetPackageId(::System::UInt32 A798D77589A1327C)
	{
		return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FURNITURESUITPACKETSORTFUNC_GETPACKAGEID_OFFSET))(this, A798D77589A1327C);
	}

	::System::Void __iFixBaseProxy_ClearCacheData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FURNITURESUITPACKETSORTFUNC___IFIXBASEPROXY_CLEARCACHEDATA_OFFSET))(this);
	}
};
