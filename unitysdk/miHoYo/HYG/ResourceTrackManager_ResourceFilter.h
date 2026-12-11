#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ResourceTrackManager_ResourceOwner.h"

#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEFILTER_ALLOWALLOWNERS_OFFSET UNITYSDK_OFFSET(0x7EE6170)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEFILTER_ALLOWOWNER_OFFSET UNITYSDK_OFFSET(0x7EE5FF0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEFILTER_GET_UIFILTER_OFFSET UNITYSDK_OFFSET(0x7EE5D70)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEFILTER_ISALLOWED_OFFSET UNITYSDK_OFFSET(0x7EE60C0)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEFILTER_UNALLOWALLOWNERS_OFFSET UNITYSDK_OFFSET(0x7EE5F50)
#define MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0x7EE5F40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ResourceTrackManager_ResourceFilter_TypeDefinitionIndex = 39626;

	class ResourceTrackManager_ResourceFilter : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::ResourceTrackManager_ResourceFilter** StaticGet__uiFilter()
		{
			return (::miHoYo::HYG::ResourceTrackManager_ResourceFilter**)Il2CppClass::FromTypeDefinitionIndex(ResourceTrackManager_ResourceFilter_TypeDefinitionIndex)->GetStaticField(0x20098, 2);
		}
		::System::UInt64 _ownerMask; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEFILTER__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::ResourceTrackManager_ResourceFilter* get_UIFilter()
		{
			return ((::miHoYo::HYG::ResourceTrackManager_ResourceFilter*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEFILTER_GET_UIFILTER_OFFSET))();
		}

		::System::Boolean IsAllowed(::miHoYo::HYG::ResourceTrackManager_ResourceOwner B57A48BA7F25F541)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::ResourceTrackManager_ResourceOwner))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEFILTER_ISALLOWED_OFFSET))(this, B57A48BA7F25F541);
		}

		::System::Void AllowOwner(::miHoYo::HYG::ResourceTrackManager_ResourceOwner B57A48BA7F25F541, ::System::Boolean FDE5BC5D5D198F67)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ResourceTrackManager_ResourceOwner, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEFILTER_ALLOWOWNER_OFFSET))(this, B57A48BA7F25F541, FDE5BC5D5D198F67);
		}

		::System::Void AllowAllOwners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEFILTER_ALLOWALLOWNERS_OFFSET))(this);
		}

		::System::Void UnallowAllOwners()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RESOURCETRACKMANAGER_RESOURCEFILTER_UNALLOWALLOWNERS_OFFSET))(this);
		}
	};
}
