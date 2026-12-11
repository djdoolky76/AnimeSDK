#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"
#include "unitysdk/miHoYo/HYG/ResourceTrackManager_ResourceOwner.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace UnityEngine { class Object; }
namespace miHoYo::HYG { class ResourceTrackManager_ResourceFilter; }
namespace miHoYo::HYG { class ResourceTrackManager_ResourceLoadContext; }
namespace miHoYo::HYG { class ResourceTrackManager_ResourceSnapshot; }

#define MIHOYO_HYG_RESOURCETRACKMANAGER_COMPARESNAPSHOTS_OFFSET UNITYSDK_OFFSET(0x7EE4C80)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_CREATESNAPSHOT_OFFSET UNITYSDK_OFFSET(0x7EE5350)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_DESTROY_OFFSET UNITYSDK_OFFSET(0x7EE5400)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_GET_ACTIVERESOURCES_OFFSET UNITYSDK_OFFSET(0x7EE4DA0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x7EE49F0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_LOGNONMATCHINGREFCOUNTBUNDLES_OFFSET UNITYSDK_OFFSET(0x7EE4F30)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_PRINTNEEDRELOADBINDATA_OFFSET UNITYSDK_OFFSET(0x7EE4FD0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RECORDBINDATALOAD_OFFSET UNITYSDK_OFFSET(0x7EE4DB0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_TRACKBUNDLEREFERENCE_OFFSET UNITYSDK_OFFSET(0x7EE4A90)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_TRACKRESOURCE_OFFSET UNITYSDK_OFFSET(0x7EE54A0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_UNTRACKRESOURCE_OFFSET UNITYSDK_OFFSET(0x7EE5570)
#define MIHOYO_HYG_RESOURCETRACKMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x7EE5260)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ResourceTrackManager_TypeDefinitionIndex = 39631;

	class ResourceTrackManager : public ::miHoYo::HYG::GlobalManager
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::System::Collections::Generic::HashSet_1<::System::UInt32>*>* _bundleResources; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _activeResources; // 0x20
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* _binDataLoadCount; // 0x28
		::System::String* _logFilePath; // 0x30
		::System::Boolean reloadCompleted; // 0x38
		::System::Boolean loadBeforeDownload; // 0x39

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_INIT_OFFSET))(this);
		}

		::System::Void TrackBundleReference(::System::UInt32 E60C781D5FF2FD9B, ::System::UInt64 AB040DBEFD42B924)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_TRACKBUNDLEREFERENCE_OFFSET))(this, E60C781D5FF2FD9B, AB040DBEFD42B924);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* CompareSnapshots(::miHoYo::HYG::ResourceTrackManager_ResourceSnapshot* F51A81626BACC6A2, ::miHoYo::HYG::ResourceTrackManager_ResourceSnapshot* B131947F5079090A, ::System::Boolean AE8546187A2E5E80, ::miHoYo::HYG::ResourceTrackManager_ResourceFilter* A9381041F1373AA2)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*(*)(::PVOID, ::miHoYo::HYG::ResourceTrackManager_ResourceSnapshot*, ::miHoYo::HYG::ResourceTrackManager_ResourceSnapshot*, ::System::Boolean, ::miHoYo::HYG::ResourceTrackManager_ResourceFilter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_COMPARESNAPSHOTS_OFFSET))(this, F51A81626BACC6A2, B131947F5079090A, AE8546187A2E5E80, A9381041F1373AA2);
		}

		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* get_ActiveResources()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_GET_ACTIVERESOURCES_OFFSET))(this);
		}

		::System::Void RecordBinDataLoad(::System::String* AA208A1CEF9BBDD4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RECORDBINDATALOAD_OFFSET))(this, AA208A1CEF9BBDD4);
		}

		::System::Void LogNonMatchingRefCountBundles(::System::String* F70FDBCF6787E861)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_LOGNONMATCHINGREFCOUNTBUNDLES_OFFSET))(this, F70FDBCF6787E861);
		}

		::System::Void PrintNeedReloadBinData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_PRINTNEEDRELOADBINDATA_OFFSET))(this);
		}

		::miHoYo::HYG::ResourceTrackManager_ResourceSnapshot* CreateSnapshot(::System::String* BE1ED5776B06FE5C, ::miHoYo::HYG::ResourceTrackManager_ResourceFilter* A9381041F1373AA2)
		{
			return ((::miHoYo::HYG::ResourceTrackManager_ResourceSnapshot*(*)(::PVOID, ::System::String*, ::miHoYo::HYG::ResourceTrackManager_ResourceFilter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_CREATESNAPSHOT_OFFSET))(this, BE1ED5776B06FE5C, A9381041F1373AA2);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_DESTROY_OFFSET))(this);
		}

		::System::Void TrackResource(::System::UInt32 E60C781D5FF2FD9B, ::System::String* F3750C4E81B54C2E, ::miHoYo::HYG::ResourceTrackManager_ResourceOwner B57A48BA7F25F541, ::UnityEngine::Object* F01894C7D94557FD, ::miHoYo::HYG::ResourceTrackManager_ResourceLoadContext* FDF082F71DA8E3A5)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::miHoYo::HYG::ResourceTrackManager_ResourceOwner, ::UnityEngine::Object*, ::miHoYo::HYG::ResourceTrackManager_ResourceLoadContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_TRACKRESOURCE_OFFSET))(this, E60C781D5FF2FD9B, F3750C4E81B54C2E, B57A48BA7F25F541, F01894C7D94557FD, FDF082F71DA8E3A5);
		}

		::System::Void UntrackResource(::System::UInt32 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_UNTRACKRESOURCE_OFFSET))(this, E60C781D5FF2FD9B);
		}
	};
}
