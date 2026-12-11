#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISLOCALPHOTOALBUMFULL_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD4EB8B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLOCALPHOTOALBUMFULL_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD4EB760)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLOCALPHOTOALBUMFULL__CTOR_OFFSET UNITYSDK_OFFSET(0xD4EB950)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISLOCALPHOTOALBUMFULL___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD4EB810)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsLocalPhotoAlbumFull_TypeDefinitionIndex = 18856;

	class ConfigVarIsLocalPhotoAlbumFull : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLOCALPHOTOALBUMFULL__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLOCALPHOTOALBUMFULL_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLOCALPHOTOALBUMFULL___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISLOCALPHOTOALBUMFULL_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
