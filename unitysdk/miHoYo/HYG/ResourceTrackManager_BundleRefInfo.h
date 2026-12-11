#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_RESOURCETRACKMANAGER_BUNDLEREFINFO_GET_ACTUALUSAGECOUNT_OFFSET UNITYSDK_OFFSET(0x7EE6310)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_BUNDLEREFINFO_GET_BUNDLEPATH_OFFSET UNITYSDK_OFFSET(0x7EE62F0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_BUNDLEREFINFO_GET_TRACKEDREFCOUNT_OFFSET UNITYSDK_OFFSET(0x7EE6330)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_BUNDLEREFINFO_SET_ACTUALUSAGECOUNT_OFFSET UNITYSDK_OFFSET(0x7EE6320)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_BUNDLEREFINFO_SET_BUNDLEPATH_OFFSET UNITYSDK_OFFSET(0x7EE6300)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_BUNDLEREFINFO_SET_TRACKEDREFCOUNT_OFFSET UNITYSDK_OFFSET(0x7EE6340)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_BUNDLEREFINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7EE6350)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ResourceTrackManager_BundleRefInfo_TypeDefinitionIndex = 39629;

	class ResourceTrackManager_BundleRefInfo : public ::System::Object
	{
	public:
		::System::String* _BundlePath_k__BackingField; // 0x10
		::System::Int32 _ActualUsageCount_k__BackingField; // 0x18
		::System::Int32 _TrackedRefCount_k__BackingField; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_BUNDLEREFINFO__CTOR_OFFSET))(this);
		}

		::System::String* get_BundlePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_BUNDLEREFINFO_GET_BUNDLEPATH_OFFSET))(this);
		}

		::System::Void set_BundlePath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_BUNDLEREFINFO_SET_BUNDLEPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_ActualUsageCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_BUNDLEREFINFO_GET_ACTUALUSAGECOUNT_OFFSET))(this);
		}

		::System::Void set_ActualUsageCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_BUNDLEREFINFO_SET_ACTUALUSAGECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_TrackedRefCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_BUNDLEREFINFO_GET_TRACKEDREFCOUNT_OFFSET))(this);
		}

		::System::Void set_TrackedRefCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_BUNDLEREFINFO_SET_TRACKEDREFCOUNT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
