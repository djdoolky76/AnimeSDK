#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOWATERINGREMAIN_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD1730F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOWATERINGREMAIN_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD173190)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOWATERINGREMAIN__CTOR_OFFSET UNITYSDK_OFFSET(0xD173250)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOWATERINGREMAIN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD173050)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetYunGuoWateringRemain_TypeDefinitionIndex = 17486;

	class ConfigVarGetYunGuoWateringRemain : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOWATERINGREMAIN__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOWATERINGREMAIN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOWATERINGREMAIN_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOWATERINGREMAIN_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
