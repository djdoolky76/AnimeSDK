#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTOKENIDFORCURRENTSOUVENIR_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD2151C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTOKENIDFORCURRENTSOUVENIR_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD215110)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTOKENIDFORCURRENTSOUVENIR__CTOR_OFFSET UNITYSDK_OFFSET(0xD215100)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTOKENIDFORCURRENTSOUVENIR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD215260)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetTokenIdForCurrentSouvenir_TypeDefinitionIndex = 17663;

	class ConfigVarGetTokenIdForCurrentSouvenir : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTOKENIDFORCURRENTSOUVENIR__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTOKENIDFORCURRENTSOUVENIR_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTOKENIDFORCURRENTSOUVENIR_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTOKENIDFORCURRENTSOUVENIR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
