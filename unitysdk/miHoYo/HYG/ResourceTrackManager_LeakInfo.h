#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG { class ResourceTrackManager_BundleRefInfo; }

#define MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_GET_BUNDLEINFO_OFFSET UNITYSDK_OFFSET(0x7EE6420)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_GET_CALLERINFO_OFFSET UNITYSDK_OFFSET(0x7EE63C0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_GET_HANDLE_OFFSET UNITYSDK_OFFSET(0x7EE6360)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_GET_LOADTIME_OFFSET UNITYSDK_OFFSET(0x7EE63E0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x7EE63A0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_GET_RESOURCEPATH_OFFSET UNITYSDK_OFFSET(0x7EE6380)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_GET_SIZEINKB_OFFSET UNITYSDK_OFFSET(0x7EE6400)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_SET_BUNDLEINFO_OFFSET UNITYSDK_OFFSET(0x7EE6430)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_SET_CALLERINFO_OFFSET UNITYSDK_OFFSET(0x7EE63D0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_SET_HANDLE_OFFSET UNITYSDK_OFFSET(0x7EE6370)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_SET_LOADTIME_OFFSET UNITYSDK_OFFSET(0x7EE63F0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_SET_OWNER_OFFSET UNITYSDK_OFFSET(0x7EE63B0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_SET_RESOURCEPATH_OFFSET UNITYSDK_OFFSET(0x7EE6390)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_SET_SIZEINKB_OFFSET UNITYSDK_OFFSET(0x7EE6410)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7EE6440)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ResourceTrackManager_LeakInfo_TypeDefinitionIndex = 39630;

	class ResourceTrackManager_LeakInfo : public ::System::Object
	{
	public:
		::System::String* _LoadTime_k__BackingField; // 0x10
		::miHoYo::HYG::ResourceTrackManager_BundleRefInfo* _BundleInfo_k__BackingField; // 0x18
		::System::String* _ResourcePath_k__BackingField; // 0x20
		::System::String* _CallerInfo_k__BackingField; // 0x28
		::System::String* _Owner_k__BackingField; // 0x30
		::System::Int64 _SizeInKB_k__BackingField; // 0x38
		::System::UInt32 _Handle_k__BackingField; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_Handle()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_GET_HANDLE_OFFSET))(this);
		}

		::System::Void set_Handle(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_SET_HANDLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_ResourcePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_GET_RESOURCEPATH_OFFSET))(this);
		}

		::System::Void set_ResourcePath(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_SET_RESOURCEPATH_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Owner()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_GET_OWNER_OFFSET))(this);
		}

		::System::Void set_Owner(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_SET_OWNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_CallerInfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_GET_CALLERINFO_OFFSET))(this);
		}

		::System::Void set_CallerInfo(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_SET_CALLERINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_LoadTime()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_GET_LOADTIME_OFFSET))(this);
		}

		::System::Void set_LoadTime(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_SET_LOADTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_SizeInKB()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_GET_SIZEINKB_OFFSET))(this);
		}

		::System::Void set_SizeInKB(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_SET_SIZEINKB_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::ResourceTrackManager_BundleRefInfo* get_BundleInfo()
		{
			return ((::miHoYo::HYG::ResourceTrackManager_BundleRefInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_GET_BUNDLEINFO_OFFSET))(this);
		}

		::System::Void set_BundleInfo(::miHoYo::HYG::ResourceTrackManager_BundleRefInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ResourceTrackManager_BundleRefInfo*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LEAKINFO_SET_BUNDLEINFO_OFFSET))(this, E195662459BB85EA);
		}
	};
}
