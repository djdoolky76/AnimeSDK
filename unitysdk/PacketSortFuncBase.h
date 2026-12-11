#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace Proto { class Item; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class PacketModule; }
namespace miHoYo::HYG { class VirtualStackBase; }

#define PACKETSORTFUNCBASE_CLEARCACHEDATA_OFFSET UNITYSDK_OFFSET(0xC9B8390)
#define PACKETSORTFUNCBASE_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0xC9B8440)
#define PACKETSORTFUNCBASE_ENSURESORTBUFFER_OFFSET UNITYSDK_OFFSET(0xC9B81C0)
#define PACKETSORTFUNCBASE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC9B82E0)
#define PACKETSORTFUNCBASE_SORT_OFFSET UNITYSDK_OFFSET(0xC9B7DF0)
#define PACKETSORTFUNCBASE_WRITEBACKSORTED_OFFSET UNITYSDK_OFFSET(0xC9B7BC0)
#define PACKETSORTFUNCBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xC9B8380)

inline static constexpr unsigned int PacketSortFuncBase_TypeDefinitionIndex = 15133;

class PacketSortFuncBase : public ::System::Object
{
public:
	::Proto::Item* _itemCache; // 0x10
	::miHoYo::HYG::VirtualStackBase* _stackCache; // 0x18
	::Il2CppArray<::System::UInt64>* _lockedGuids; // 0x20
	::miHoYo::HYG::PacketModule* _packetModuleCache; // 0x28
	::Il2CppArray<::System::UInt64>* _sortKeys; // 0x30
	::Il2CppArray<::System::UInt64>* _sortGuids; // 0x38
	::System::Collections::Generic::HashSet_1<::System::UInt32>* _trackingIdsCache; // 0x40
	::Il2CppArray<::System::UInt64>* _lockedKeys; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETSORTFUNCBASE__CTOR_OFFSET))(this);
	}

	static ::System::Void WriteBackSorted(::System::Collections::Generic::List_1<::System::UInt64>* F3E4189A456A87AD, ::Il2CppArray<::System::UInt64>* FB69EAA5CF09D1CE, ::System::Int32 A8641AFB2F850245, ::System::Int32 A9B543FB0CE9D405, ::System::Boolean BD32931EC825A27D)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::System::UInt64>*, ::Il2CppArray<::System::UInt64>*, ::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + PACKETSORTFUNCBASE_WRITEBACKSORTED_OFFSET))(F3E4189A456A87AD, FB69EAA5CF09D1CE, A8641AFB2F850245, A9B543FB0CE9D405, BD32931EC825A27D);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* Sort(::System::Collections::Generic::List_1<::System::UInt64>* F3E4189A456A87AD, ::System::Boolean BD32931EC825A27D)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Boolean))((::PBYTE)hIl2Cpp + PACKETSORTFUNCBASE_SORT_OFFSET))(this, F3E4189A456A87AD, BD32931EC825A27D);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PACKETSORTFUNCBASE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void EnsureSortBuffer(::System::Int32 A8641AFB2F850245)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PACKETSORTFUNCBASE_ENSURESORTBUFFER_OFFSET))(this, A8641AFB2F850245);
	}

	::System::Void ClearCacheData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PACKETSORTFUNCBASE_CLEARCACHEDATA_OFFSET))(this);
	}

	::System::UInt64 ComputeSortKey(::Proto::Item* BFADF3D8BE4A3DE6)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + PACKETSORTFUNCBASE_COMPUTESORTKEY_OFFSET))(this, BFADF3D8BE4A3DE6);
	}
};
