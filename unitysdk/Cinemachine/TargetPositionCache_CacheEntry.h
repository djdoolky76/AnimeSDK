#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Cinemachine { class TargetPositionCache_CacheCurve; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define CINEMACHINE_TARGETPOSITIONCACHE_CACHEENTRY_ADDRAWITEM_OFFSET UNITYSDK_OFFSET(0xD8A3550)
#define CINEMACHINE_TARGETPOSITIONCACHE_CACHEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xD8A34C0)

namespace Cinemachine
{
	inline static constexpr unsigned int TargetPositionCache_CacheEntry_TypeDefinitionIndex = 57146;

	class TargetPositionCache_CacheEntry : public ::System::Object
	{
	public:
		::Cinemachine::TargetPositionCache_CacheCurve* Curve; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* RawItems; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_TARGETPOSITIONCACHE_CACHEENTRY__CTOR_OFFSET))(this);
		}

		::System::Void AddRawItem(::System::Single E593720934ACDA9A, ::System::Boolean FBD2F5F04ED44355, ::UnityEngine::Transform* A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Boolean, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + CINEMACHINE_TARGETPOSITIONCACHE_CACHEENTRY_ADDRAWITEM_OFFSET))(this, E593720934ACDA9A, FBD2F5F04ED44355, A729875DF9D84702);
		}
	};
}
