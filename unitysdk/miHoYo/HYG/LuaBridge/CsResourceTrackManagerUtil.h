#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ResourceTrackManager_ResourceOwner.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Object; }
namespace miHoYo::HYG { class ResourceTrackManager_ResourceFilter; }
namespace miHoYo::HYG { class ResourceTrackManager_ResourceLoadContext; }
namespace miHoYo::HYG { class ResourceTrackManager_ResourceSnapshot; }

#define MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_COMPARESNAPSHOTS_OFFSET UNITYSDK_OFFSET(0xCF39560)
#define MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_CREATESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xCF396D0)
#define MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_GET_ACTIVERESOURCES_OFFSET UNITYSDK_OFFSET(0xCF39220)
#define MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_GET_LOADBEFOREDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xCF38F10)
#define MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_GET_RELOADCOMPLETED_OFFSET UNITYSDK_OFFSET(0xCF39180)
#define MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xCF392B0)
#define MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_LOGNONMATCHINGREFCOUNTBUNDLES_OFFSET UNITYSDK_OFFSET(0xCF39820)
#define MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_PRINTNEEDRELOADBINDATA_OFFSET UNITYSDK_OFFSET(0xCF39050)
#define MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_RECORDBINDATALOAD_OFFSET UNITYSDK_OFFSET(0xCF39960)
#define MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_SET_LOADBEFOREDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xCF38D20)
#define MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_SET_RELOADCOMPLETED_OFFSET UNITYSDK_OFFSET(0xCF38FA0)
#define MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_TRACKRESOURCE_OFFSET UNITYSDK_OFFSET(0xCF393E0)
#define MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_UNTRACKRESOURCE_OFFSET UNITYSDK_OFFSET(0xCF38DD0)
#define MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xCF39210)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsResourceTrackManagerUtil_TypeDefinitionIndex = 16872;

	class CsResourceTrackManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void set_loadBeforeDownload(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_SET_LOADBEFOREDOWNLOAD_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void UntrackResource(::System::UInt32 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_UNTRACKRESOURCE_OFFSET))(E60C781D5FF2FD9B);
		}

		static ::System::Boolean get_loadBeforeDownload()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_GET_LOADBEFOREDOWNLOAD_OFFSET))();
		}

		static ::System::Void set_reloadCompleted(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_SET_RELOADCOMPLETED_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void PrintNeedReloadBinData()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_PRINTNEEDRELOADBINDATA_OFFSET))();
		}

		static ::System::Boolean get_reloadCompleted()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_GET_RELOADCOMPLETED_OFFSET))();
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* get_ActiveResources()
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_GET_ACTIVERESOURCES_OFFSET))();
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_ISNULL_OFFSET))();
		}

		static ::System::Void TrackResource(::System::UInt32 E60C781D5FF2FD9B, ::System::String* F3750C4E81B54C2E, ::miHoYo::HYG::ResourceTrackManager_ResourceOwner B57A48BA7F25F541, ::UnityEngine::Object* F01894C7D94557FD, ::miHoYo::HYG::ResourceTrackManager_ResourceLoadContext* FDF082F71DA8E3A5)
		{
			return ((::System::Void(*)(::System::UInt32, ::System::String*, ::miHoYo::HYG::ResourceTrackManager_ResourceOwner, ::UnityEngine::Object*, ::miHoYo::HYG::ResourceTrackManager_ResourceLoadContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_TRACKRESOURCE_OFFSET))(E60C781D5FF2FD9B, F3750C4E81B54C2E, B57A48BA7F25F541, F01894C7D94557FD, FDF082F71DA8E3A5);
		}

		static ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* CompareSnapshots(::miHoYo::HYG::ResourceTrackManager_ResourceSnapshot* F51A81626BACC6A2, ::miHoYo::HYG::ResourceTrackManager_ResourceSnapshot* B131947F5079090A, ::System::Boolean AE8546187A2E5E80, ::miHoYo::HYG::ResourceTrackManager_ResourceFilter* A9381041F1373AA2)
		{
			return ((::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>*(*)(::miHoYo::HYG::ResourceTrackManager_ResourceSnapshot*, ::miHoYo::HYG::ResourceTrackManager_ResourceSnapshot*, ::System::Boolean, ::miHoYo::HYG::ResourceTrackManager_ResourceFilter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_COMPARESNAPSHOTS_OFFSET))(F51A81626BACC6A2, B131947F5079090A, AE8546187A2E5E80, A9381041F1373AA2);
		}

		static ::miHoYo::HYG::ResourceTrackManager_ResourceSnapshot* CreateSnapshot(::System::String* BE1ED5776B06FE5C, ::miHoYo::HYG::ResourceTrackManager_ResourceFilter* A9381041F1373AA2)
		{
			return ((::miHoYo::HYG::ResourceTrackManager_ResourceSnapshot*(*)(::System::String*, ::miHoYo::HYG::ResourceTrackManager_ResourceFilter*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_CREATESNAPSHOT_OFFSET))(BE1ED5776B06FE5C, A9381041F1373AA2);
		}

		static ::System::Void LogNonMatchingRefCountBundles(::System::String* F70FDBCF6787E861)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_LOGNONMATCHINGREFCOUNTBUNDLES_OFFSET))(F70FDBCF6787E861);
		}

		static ::System::Void RecordBinDataLoad(::System::String* AA208A1CEF9BBDD4)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSRESOURCETRACKMANAGERUTIL_RECORDBINDATALOAD_OFFSET))(AA208A1CEF9BBDD4);
		}
	};
}
