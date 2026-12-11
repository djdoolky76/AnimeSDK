#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/ObjectPoolInstanceBase.h"

namespace System { class Object; }
namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T> class Func_1; }

#define MIHOYO_POOLBUCKET_ALLOCATEOBJECT_OFFSET UNITYSDK_OFFSET(0x71701B0)
#define MIHOYO_POOLBUCKET_CACHEPOOLCOUNT_OFFSET UNITYSDK_OFFSET(0x7170C30)
#define MIHOYO_POOLBUCKET_CONTAINSOBJECT_OFFSET UNITYSDK_OFFSET(0x71706A0)
#define MIHOYO_POOLBUCKET_DEALLOCATEOBJECT_OFFSET UNITYSDK_OFFSET(0x71707B0)
#define MIHOYO_POOLBUCKET_DEALLOCATEPROTOOBJECT_OFFSET UNITYSDK_OFFSET(0x7170CE0)
#define MIHOYO_POOLBUCKET_ENSURECAPACITY_OFFSET UNITYSDK_OFFSET(0x7170B20)
#define MIHOYO_POOLBUCKET_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x7171250)
#define MIHOYO_POOLBUCKET_GET_DUPLICATECHECK_OFFSET UNITYSDK_OFFSET(0x7171650)
#define MIHOYO_POOLBUCKET_GET_MAXINCOUNT_OFFSET UNITYSDK_OFFSET(0x7171780)
#define MIHOYO_POOLBUCKET_INVOKEALLOCATOR_OFFSET UNITYSDK_OFFSET(0x7171260)
#define MIHOYO_POOLBUCKET_PUSHDIRECT_OFFSET UNITYSDK_OFFSET(0x71709A0)
#define MIHOYO_POOLBUCKET_READSETTINGS_OFFSET UNITYSDK_OFFSET(0x71703B0)
#define MIHOYO_POOLBUCKET_RELEASEALLCACHE_OFFSET UNITYSDK_OFFSET(0x7171660)
#define MIHOYO_POOLBUCKET_REPLACEALLOCATOR_OFFSET UNITYSDK_OFFSET(0x71713F0)
#define MIHOYO_POOLBUCKET_SETCOUNT_OFFSET UNITYSDK_OFFSET(0x7171790)
#define MIHOYO_POOLBUCKET_SET_DUPLICATECHECK_OFFSET UNITYSDK_OFFSET(0x71713E0)
#define MIHOYO_POOLBUCKET_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7171290)
#define MIHOYO_POOLBUCKET_WARMUP_OFFSET UNITYSDK_OFFSET(0x7171860)
#define MIHOYO_POOLBUCKET__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7171520)
#define MIHOYO_POOLBUCKET__CTOR_OFFSET UNITYSDK_OFFSET(0x71705A0)
#define MIHOYO_POOLBUCKET___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7171640)

namespace miHoYo
{
	inline static constexpr unsigned int PoolBucket_TypeDefinitionIndex = 36165;

	class PoolBucket : public ::miHoYo::ObjectPoolInstanceBase
	{
	public:
		static ::System::Boolean* StaticGet__duplicateCheck()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PoolBucket_TypeDefinitionIndex)->GetStaticField(0x9728, 1);
		}
		::Il2CppArray<::System::Object*>* _items; // 0x18
		::System::Func_1<::System::Object*>* _allocator; // 0x20
		::System::Int32 _preferCapacity; // 0x28
		::System::Boolean _isProto; // 0x2C
		::System::Boolean _hasOnTake; // 0x2D
		::System::Boolean _hasOnReturn; // 0x2E
		::System::Boolean _isBatchReturn; // 0x2F
		::System::UInt32 _keepCount; // 0x30
		::System::Int32 _overflowCount; // 0x34
		::System::Int32 _maxSize; // 0x38
		::System::Int32 _maxAddCount; // 0x3C
		::System::Int32 _count; // 0x40

		::System::Void _ctor(::System::Type* F001312809ED3B48, ::System::Boolean FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET__CTOR_OFFSET))(this, F001312809ED3B48, FFBE49A82BA1ACC4);
		}

		::System::Void _ctor_1(::System::Type* F001312809ED3B48, ::System::Func_1<::System::Object*>* FD85DF51F22AC2D2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Func_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET__CTOR_1_OFFSET))(this, F001312809ED3B48, FD85DF51F22AC2D2);
		}

		::System::Object* AllocateObject()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET_ALLOCATEOBJECT_OFFSET))(this);
		}

		::System::Void ReadSettings(::System::Type* F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET_READSETTINGS_OFFSET))(this, F001312809ED3B48);
		}

		::System::Boolean ContainsObject(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET_CONTAINSOBJECT_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void DeallocateObject(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET_DEALLOCATEOBJECT_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Void PushDirect(::System::Object* F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET_PUSHDIRECT_OFFSET))(this, F8485DE5DDA91C0A);
		}

		::System::Int32 CachePoolCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET_CACHEPOOLCOUNT_OFFSET))(this);
		}

		::System::Void DeallocateProtoObject(::System::Object* F8485DE5DDA91C0A, ::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET_DEALLOCATEPROTOOBJECT_OFFSET))(this, F8485DE5DDA91C0A, A2BB293D2B0EDC91);
		}

		::System::Void EnsureCapacity(::System::Int32 B04B9FAB8C0083C9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET_ENSURECAPACITY_OFFSET))(this, B04B9FAB8C0083C9);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET_GET_COUNT_OFFSET))(this);
		}

		::System::Object* InvokeAllocator()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET_INVOKEALLOCATOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET_TOSTRING_OFFSET))(this);
		}

		static ::System::Void set_DuplicateCheck(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET_SET_DUPLICATECHECK_OFFSET))(E195662459BB85EA);
		}

		::System::Void ReplaceAllocator(::System::Func_1<::System::Object*>* FD85DF51F22AC2D2, ::System::Boolean BBC0C39FC485211A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Func_1<::System::Object*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET_REPLACEALLOCATOR_OFFSET))(this, FD85DF51F22AC2D2, BBC0C39FC485211A);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::System::Boolean get_DuplicateCheck()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET_GET_DUPLICATECHECK_OFFSET))();
		}

		::System::Void ReleaseAllCache(::System::UInt32 F5BD74DFBB88D656)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET_RELEASEALLCACHE_OFFSET))(this, F5BD74DFBB88D656);
		}

		::System::Int32 get_MaxInCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET_GET_MAXINCOUNT_OFFSET))(this);
		}

		::System::Void SetCount(::System::UInt32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET_SETCOUNT_OFFSET))(this, A8641AFB2F850245);
		}

		::System::Void WarmUp(::System::UInt32 A8641AFB2F850245)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_POOLBUCKET_WARMUP_OFFSET))(this, A8641AFB2F850245);
		}
	};
}
