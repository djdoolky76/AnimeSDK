#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KHBJBPCHDKH.h"
#include "unitysdk/System/Object.h"

class HALJDHEKNFG;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_ALLOCATELOCALENTITYRID_OFFSET UNITYSDK_OFFSET(0x15757EA0)
#define FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_CLEARALL_OFFSET UNITYSDK_OFFSET(0x15758520)
#define FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_CLEARGROUP_OFFSET UNITYSDK_OFFSET(0x15758140)
#define FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_COLLECTLOCALENTITYRIDS_OFFSET UNITYSDK_OFFSET(0x15757D80)
#define FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_GETSEGMENTSTART_OFFSET UNITYSDK_OFFSET(0x15757CD0)
#define FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_MAKETYPEKEY_OFFSET UNITYSDK_OFFSET(0x15757D30)
#define FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_REGISTERRUNTIMEMEMBERCONFIG_OFFSET UNITYSDK_OFFSET(0x15757550)
#define FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_TRYALLOCATEDYNAMICMEMBERID_OFFSET UNITYSDK_OFFSET(0x15757990)
#define FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_TRYGETRUNTIMEMEMBERCONFIG_OFFSET UNITYSDK_OFFSET(0x157573F0)
#define FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_UNREGISTERRUNTIMEMEMBERCONFIG_OFFSET UNITYSDK_OFFSET(0x15757800)
#define FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x15758730)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int GenericGroupRuntimeRegistry_TypeDefinitionIndex = 85203;

	class GenericGroupRuntimeRegistry : public ::System::Object
	{
	public:
		// static const ::System::UInt32 LocalEntityRidStart = 0x80000000; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* _runtimeMemberIdsByGroup; // 0x10
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*>* _localRidsByGroup; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::HALJDHEKNFG*>* _runtimeMemberConfigs; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::UInt32>* _nextDynamicMemberIds; // 0x28
		::System::UInt32 _nextLocalEntityRid; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetRuntimeMemberConfig(::System::UInt32 groupId, ::System::UInt32 memberId, ::HALJDHEKNFG*& config)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::HALJDHEKNFG*&))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_TRYGETRUNTIMEMEMBERCONFIG_OFFSET))(this, groupId, memberId, config);
		}

		::System::Void RegisterRuntimeMemberConfig(::System::UInt32 groupId, ::System::UInt32 memberId, ::HALJDHEKNFG* config)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::HALJDHEKNFG*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_REGISTERRUNTIMEMEMBERCONFIG_OFFSET))(this, groupId, memberId, config);
		}

		::System::Void UnregisterRuntimeMemberConfig(::System::UInt32 groupId, ::System::UInt32 memberId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_UNREGISTERRUNTIMEMEMBERCONFIG_OFFSET))(this, groupId, memberId);
		}

		::System::Boolean TryAllocateDynamicMemberId(::System::UInt32 groupId, ::KHBJBPCHDKH memberType, ::System::UInt32& memberId)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::KHBJBPCHDKH, ::System::UInt32&))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_TRYALLOCATEDYNAMICMEMBERID_OFFSET))(this, groupId, memberType, memberId);
		}

		static ::System::UInt32 GetSegmentStart(::KHBJBPCHDKH memberType)
		{
			return ((::System::UInt32(*)(::KHBJBPCHDKH))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_GETSEGMENTSTART_OFFSET))(memberType);
		}

		static ::System::UInt64 MakeTypeKey(::System::UInt32 groupId, ::KHBJBPCHDKH memberType)
		{
			return ((::System::UInt64(*)(::System::UInt32, ::KHBJBPCHDKH))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_MAKETYPEKEY_OFFSET))(groupId, memberType);
		}

		::System::Void CollectLocalEntityRids(::System::UInt32 groupId, ::System::Collections::Generic::List_1<::System::UInt32>* result)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_COLLECTLOCALENTITYRIDS_OFFSET))(this, groupId, result);
		}

		::System::UInt32 AllocateLocalEntityRid(::System::UInt32 groupId)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_ALLOCATELOCALENTITYRID_OFFSET))(this, groupId);
		}

		::System::Void ClearGroup(::System::UInt32 groupId)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_CLEARGROUP_OFFSET))(this, groupId);
		}

		::System::Void ClearAll()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_GENERICGROUPRUNTIMEREGISTRY_CLEARALL_OFFSET))(this);
		}
	};
}
