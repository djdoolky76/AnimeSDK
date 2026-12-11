#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { class ObjectPoolInstanceBase; }
namespace miHoYo { class PoolBucket; }

#define MIHOYO_POOLHOLDER_ADDOBJECTPOOL_OFFSET UNITYSDK_OFFSET(0x650E0B0)
#define MIHOYO_POOLHOLDER_CHECKTYPE_OFFSET UNITYSDK_OFFSET(0x650DCC0)
#define MIHOYO_POOLHOLDER_CLEARALL_OFFSET UNITYSDK_OFFSET(0x650E1D0)
#define MIHOYO_POOLHOLDER_CLEAROBJECTPOOL_OFFSET UNITYSDK_OFFSET(0x650E3C0)
#define MIHOYO_POOLHOLDER_CONTAINSPOOL_OFFSET UNITYSDK_OFFSET(0x650DEA0)
#define MIHOYO_POOLHOLDER_CREATEBUCKET_OFFSET UNITYSDK_OFFSET(0x650D9B0)
#define MIHOYO_POOLHOLDER_GETORADDBUCKET_OFFSET UNITYSDK_OFFSET(0x650D8C0)
#define MIHOYO_POOLHOLDER_GETPOOLS_OFFSET UNITYSDK_OFFSET(0x650DAC0)
#define MIHOYO_POOLHOLDER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x650E4D0)
#define MIHOYO_POOLHOLDER_PREREGISTEROBJECTPOOLS_OFFSET UNITYSDK_OFFSET(0x650DFB0)
#define MIHOYO_POOLHOLDER_SETCOUNT_OFFSET UNITYSDK_OFFSET(0x650DDD0)
#define MIHOYO_POOLHOLDER_TRYGETBUCKET_OFFSET UNITYSDK_OFFSET(0x650DBE0)
#define MIHOYO_POOLHOLDER__CTOR_OFFSET UNITYSDK_OFFSET(0x650D800)

namespace miHoYo
{
	inline static constexpr unsigned int PoolHolder_TypeDefinitionIndex = 30039;

	class PoolHolder : public ::System::Object
	{
	public:
		static ::miHoYo::PoolHolder** StaticGet__ins()
		{
			return (::miHoYo::PoolHolder**)Il2CppClass::FromTypeDefinitionIndex(PoolHolder_TypeDefinitionIndex)->GetStaticField(0x151F0, 2);
		}
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::miHoYo::PoolBucket*>* _buckets; // 0x10
		::System::Collections::Generic::List_1<::System::Action*>* _bucketResetActions; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_POOLHOLDER__CTOR_OFFSET))(this);
		}

		::miHoYo::PoolBucket* GetOrAddBucket(::System::Type* E3528DD04464D710)
		{
			return ((::miHoYo::PoolBucket*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_POOLHOLDER_GETORADDBUCKET_OFFSET))(this, E3528DD04464D710);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::ObjectPoolInstanceBase*>* GetPools()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::ObjectPoolInstanceBase*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_POOLHOLDER_GETPOOLS_OFFSET))(this);
		}

		::miHoYo::PoolBucket* TryGetBucket(::System::Type* E3528DD04464D710)
		{
			return ((::miHoYo::PoolBucket*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_POOLHOLDER_TRYGETBUCKET_OFFSET))(this, E3528DD04464D710);
		}

		::System::Boolean CheckType(::System::Type* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_POOLHOLDER_CHECKTYPE_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void SetCount(::System::Type* E3528DD04464D710, ::System::UInt32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_POOLHOLDER_SETCOUNT_OFFSET))(this, E3528DD04464D710, A8641AFB2F850245);
		}

		::System::Boolean ContainsPool(::System::Type* E3528DD04464D710)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_POOLHOLDER_CONTAINSPOOL_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void PreRegisterObjectPools(::Il2CppArray<::System::Type*>* BBA1BE812A0BBC71)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Type*>*))((::PBYTE)hIl2Cpp + MIHOYO_POOLHOLDER_PREREGISTEROBJECTPOOLS_OFFSET))(this, BBA1BE812A0BBC71);
		}

		::System::Void ClearAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_POOLHOLDER_CLEARALL_OFFSET))(this);
		}

		::System::Void ClearObjectPool(::System::Type* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_POOLHOLDER_CLEAROBJECTPOOL_OFFSET))(this, E3528DD04464D710);
		}

		static ::miHoYo::PoolHolder* get_instance()
		{
			return ((::miHoYo::PoolHolder*(*)())((::PBYTE)hIl2Cpp + MIHOYO_POOLHOLDER_GET_INSTANCE_OFFSET))();
		}

		::miHoYo::PoolBucket* CreateBucket(::System::Type* E3528DD04464D710)
		{
			return ((::miHoYo::PoolBucket*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_POOLHOLDER_CREATEBUCKET_OFFSET))(this, E3528DD04464D710);
		}

		::System::Void AddObjectPool(::System::Type* E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_POOLHOLDER_ADDOBJECTPOOL_OFFSET))(this, E3528DD04464D710);
		}
	};
}
