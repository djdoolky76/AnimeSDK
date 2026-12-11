#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCANTELEPORT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC3E1090)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANTELEPORT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC3E1140)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANTELEPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xC3E1130)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANTELEPORT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC3E0FF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCanTeleport_TypeDefinitionIndex = 12730;

	class ConfigVarCanTeleport : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANTELEPORT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANTELEPORT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANTELEPORT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANTELEPORT_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
