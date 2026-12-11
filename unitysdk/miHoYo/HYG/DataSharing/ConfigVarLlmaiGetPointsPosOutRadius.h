#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3Array.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOINTSPOSOUTRADIUS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCC0E320)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOINTSPOSOUTRADIUS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCC0E3D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOINTSPOSOUTRADIUS__CTOR_OFFSET UNITYSDK_OFFSET(0xCC0E3C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOINTSPOSOUTRADIUS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCC0E280)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarLlmaiGetPointsPosOutRadius_TypeDefinitionIndex = 15701;

	class ConfigVarLlmaiGetPointsPosOutRadius : public ::miHoYo::HYG::DataSharing::ConfigVarVector3Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOINTSPOSOUTRADIUS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOINTSPOSOUTRADIUS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOINTSPOSOUTRADIUS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETPOINTSPOSOUTRADIUS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
