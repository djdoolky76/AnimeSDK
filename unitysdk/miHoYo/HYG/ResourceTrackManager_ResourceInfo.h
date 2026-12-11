#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BD765E2DA31429F7.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ResourceTrackManager_ResourceOwner.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Diagnostics { class StackTrace; }

#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEINFO_GET_BUNDLECONTENT_OFFSET UNITYSDK_OFFSET(0x7EE5610)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEINFO_GET_CALLERINFO_OFFSET UNITYSDK_OFFSET(0x7EE5760)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEINFO_GET_RESOURCENAME_OFFSET UNITYSDK_OFFSET(0x7EE5770)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEINFO_GET_TYPENAME_OFFSET UNITYSDK_OFFSET(0x7EE5730)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EE57D0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EE5B50)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7EE5B40)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEINFO___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EE5C70)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ResourceTrackManager_ResourceInfo_TypeDefinitionIndex = 39624;

	class ResourceTrackManager_ResourceInfo : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::HashSet_1<::System::String*>** StaticGet_ResourceLoadingClasses()
		{
			return (::System::Collections::Generic::HashSet_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ResourceTrackManager_ResourceInfo_TypeDefinitionIndex)->GetStaticField(0x200A0, 2);
		}
		::BD765E2DA31429F7 _bundleContent; // 0x10
		::System::Type* AssetType; // 0x20
		::System::String* LuaStackTrace; // 0x28
		::System::Diagnostics::StackTrace* StackTrace; // 0x30
		::System::String* ResourcePath; // 0x38
		::System::Int64 SizeInBytes; // 0x40
		::System::DateTime LoadTime; // 0x48
		::miHoYo::HYG::ResourceTrackManager_ResourceOwner Owner; // 0x50
		::System::UInt32 Handle; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEINFO__CCTOR_OFFSET))();
		}

		::BD765E2DA31429F7 get_BundleContent()
		{
			return ((::BD765E2DA31429F7(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEINFO_GET_BUNDLECONTENT_OFFSET))(this);
		}

		::System::String* get_TypeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEINFO_GET_TYPENAME_OFFSET))(this);
		}

		::System::String* get_CallerInfo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEINFO_GET_CALLERINFO_OFFSET))(this);
		}

		::System::String* get_ResourceName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEINFO_GET_RESOURCENAME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEINFO_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEINFO___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
