#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYDISTOCENTER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB61E6A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYDISTOCENTER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB61E740)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYDISTOCENTER__CTOR_OFFSET UNITYSDK_OFFSET(0xB61E7F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYDISTOCENTER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB61E600)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetQueryDisToCenter_TypeDefinitionIndex = 8229;

	class ConfigVarGetQueryDisToCenter : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYDISTOCENTER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYDISTOCENTER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYDISTOCENTER_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYDISTOCENTER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
