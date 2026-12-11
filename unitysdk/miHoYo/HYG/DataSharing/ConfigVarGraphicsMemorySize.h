#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGRAPHICSMEMORYSIZE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC8F7FD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGRAPHICSMEMORYSIZE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC8F8080)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGRAPHICSMEMORYSIZE__CTOR_OFFSET UNITYSDK_OFFSET(0xC8F8070)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGRAPHICSMEMORYSIZE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC8F7F30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGraphicsMemorySize_TypeDefinitionIndex = 14812;

	class ConfigVarGraphicsMemorySize : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGRAPHICSMEMORYSIZE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGRAPHICSMEMORYSIZE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGRAPHICSMEMORYSIZE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGRAPHICSMEMORYSIZE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
