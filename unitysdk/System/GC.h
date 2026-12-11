#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Runtime/CompilerServices/Ephemeron.h"

#define SYSTEM_GC_ADDMEMORYPRESSURE_OFFSET UNITYSDK_OFFSET(0x14298DA0)
#define SYSTEM_GC_COLLECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0x14298F20)
#define SYSTEM_GC_COLLECT_OFFSET UNITYSDK_OFFSET(0x14298D20)
#define SYSTEM_GC_GETALLOCATEDBYTESFORCURRENTTHREAD_OFFSET UNITYSDK_OFFSET(0x14299000)
#define SYSTEM_GC_GETCOLLECTIONCOUNT_OFFSET UNITYSDK_OFFSET(0x14298D40)
#define SYSTEM_GC_GETMAXGENERATION_OFFSET UNITYSDK_OFFSET(0x14298D10)
#define SYSTEM_GC_GETMEMORYINFO_OFFSET UNITYSDK_OFFSET(0x14298D80)
#define SYSTEM_GC_GETTOTALMEMORY_OFFSET UNITYSDK_OFFSET(0x14298E30)
#define SYSTEM_GC_GET_EPHEMERON_TOMBSTONE_OFFSET UNITYSDK_OFFSET(0x14298D70)
#define SYSTEM_GC_GET_MAXGENERATION_OFFSET UNITYSDK_OFFSET(0x14298D00)
#define SYSTEM_GC_INTERNALCOLLECT_OFFSET UNITYSDK_OFFSET(0x14298D30)
#define SYSTEM_GC_KEEPALIVE_OFFSET UNITYSDK_OFFSET(0x14298E60)
#define SYSTEM_GC_RECORDPRESSURE_OFFSET UNITYSDK_OFFSET(0x14298E20)
#define SYSTEM_GC_REGISTER_EPHEMERON_ARRAY_OFFSET UNITYSDK_OFFSET(0x14299070)
#define SYSTEM_GC_REMOVEMEMORYPRESSURE_OFFSET UNITYSDK_OFFSET(0x14298E70)
#define SYSTEM_GC_REREGISTERFORFINALIZE_OFFSET UNITYSDK_OFFSET(0x14298F80)
#define SYSTEM_GC_SUPPRESSFINALIZE_OFFSET UNITYSDK_OFFSET(0x1426E890)
#define SYSTEM_GC_WAITFORPENDINGFINALIZERS_OFFSET UNITYSDK_OFFSET(0x14299010)
#define SYSTEM_GC__CCTOR_OFFSET UNITYSDK_OFFSET(0x14298D50)
#define SYSTEM_GC__REREGISTERFORFINALIZE_OFFSET UNITYSDK_OFFSET(0x14298FD0)
#define SYSTEM_GC__SUPPRESSFINALIZE_OFFSET UNITYSDK_OFFSET(0x14298EF0)

namespace System
{
	inline static constexpr unsigned int GC_TypeDefinitionIndex = 42631;

	class GC : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet_EPHEMERON_TOMBSTONE()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GC_TypeDefinitionIndex)->GetStaticField(0x21BB8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_GC__CCTOR_OFFSET))();
		}

		static ::System::Int32 get_MaxGeneration()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + SYSTEM_GC_GET_MAXGENERATION_OFFSET))();
		}

		static ::System::Void Collect()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_GC_COLLECT_OFFSET))();
		}

		static ::System::Int32 GetMaxGeneration()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + SYSTEM_GC_GETMAXGENERATION_OFFSET))();
		}

		static ::System::Int32 GetCollectionCount(::System::Int32 ECBB38FD90D66ED5)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GC_GETCOLLECTIONCOUNT_OFFSET))(ECBB38FD90D66ED5);
		}

		static ::System::Void GetMemoryInfo(::System::UInt32& F0DDD7243116EC0C, ::System::UInt64& EC87CEEC6B1D7167, ::System::UInt32& B18C7AD100D8BF69, ::System::UIntPtr& B119466F85C09007, ::System::UIntPtr& FF8EC056E8AF2B0E)
		{
			return ((::System::Void(*)(::System::UInt32&, ::System::UInt64&, ::System::UInt32&, ::System::UIntPtr&, ::System::UIntPtr&))((::PBYTE)hIl2Cpp + SYSTEM_GC_GETMEMORYINFO_OFFSET))(F0DDD7243116EC0C, EC87CEEC6B1D7167, B18C7AD100D8BF69, B119466F85C09007, FF8EC056E8AF2B0E);
		}

		static ::System::Void AddMemoryPressure(::System::Int64 E1748B4BA2BCE26F)
		{
			return ((::System::Void(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_GC_ADDMEMORYPRESSURE_OFFSET))(E1748B4BA2BCE26F);
		}

		static ::System::Object* get_ephemeron_tombstone()
		{
			return ((::System::Object*(*)())((::PBYTE)hIl2Cpp + SYSTEM_GC_GET_EPHEMERON_TOMBSTONE_OFFSET))();
		}

		static ::System::Int64 GetTotalMemory(::System::Boolean AB198E2EA5DDF0D5)
		{
			return ((::System::Int64(*)(::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_GC_GETTOTALMEMORY_OFFSET))(AB198E2EA5DDF0D5);
		}

		static ::System::Void InternalCollect(::System::Int32 ECBB38FD90D66ED5)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GC_INTERNALCOLLECT_OFFSET))(ECBB38FD90D66ED5);
		}

		static ::System::Void KeepAlive(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_GC_KEEPALIVE_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Void RemoveMemoryPressure(::System::Int64 E1748B4BA2BCE26F)
		{
			return ((::System::Void(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_GC_REMOVEMEMORYPRESSURE_OFFSET))(E1748B4BA2BCE26F);
		}

		static ::System::Void _SuppressFinalize(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_GC__SUPPRESSFINALIZE_OFFSET))(F16C4ECA8B1113D9);
		}

		static ::System::Int32 CollectionCount(::System::Int32 ECBB38FD90D66ED5)
		{
			return ((::System::Int32(*)(::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GC_COLLECTIONCOUNT_OFFSET))(ECBB38FD90D66ED5);
		}

		static ::System::Void ReRegisterForFinalize(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_GC_REREGISTERFORFINALIZE_OFFSET))(E6305A864FEE47A4);
		}

		static ::System::Int64 GetAllocatedBytesForCurrentThread()
		{
			return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + SYSTEM_GC_GETALLOCATEDBYTESFORCURRENTTHREAD_OFFSET))();
		}

		static ::System::Void WaitForPendingFinalizers()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + SYSTEM_GC_WAITFORPENDINGFINALIZERS_OFFSET))();
		}

		static ::System::Void register_ephemeron_array(::Il2CppArray<::System::Runtime::CompilerServices::Ephemeron>* E59ACB20668AB767)
		{
			return ((::System::Void(*)(::Il2CppArray<::System::Runtime::CompilerServices::Ephemeron>*))((::PBYTE)hIl2Cpp + SYSTEM_GC_REGISTER_EPHEMERON_ARRAY_OFFSET))(E59ACB20668AB767);
		}

		static ::System::Void _ReRegisterForFinalize(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_GC__REREGISTERFORFINALIZE_OFFSET))(F16C4ECA8B1113D9);
		}

		static ::System::Void RecordPressure(::System::Int64 E1748B4BA2BCE26F)
		{
			return ((::System::Void(*)(::System::Int64))((::PBYTE)hIl2Cpp + SYSTEM_GC_RECORDPRESSURE_OFFSET))(E1748B4BA2BCE26F);
		}

		static ::System::Void SuppressFinalize(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_GC_SUPPRESSFINALIZE_OFFSET))(E6305A864FEE47A4);
		}
	};
}
