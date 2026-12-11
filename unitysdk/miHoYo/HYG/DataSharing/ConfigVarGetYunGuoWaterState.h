#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOWATERSTATE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8B864E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOWATERSTATE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8B86630)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOWATERSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B86580)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOWATERSTATE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8B86590)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetYunGuoWaterState_TypeDefinitionIndex = 20643;

	class ConfigVarGetYunGuoWaterState : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOWATERSTATE__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOWATERSTATE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOWATERSTATE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOWATERSTATE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
