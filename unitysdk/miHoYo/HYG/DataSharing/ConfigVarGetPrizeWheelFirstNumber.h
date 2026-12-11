#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELFIRSTNUMBER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB100200)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELFIRSTNUMBER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB1002A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELFIRSTNUMBER__CTOR_OFFSET UNITYSDK_OFFSET(0xB100150)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELFIRSTNUMBER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB100160)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetPrizeWheelFirstNumber_TypeDefinitionIndex = 6343;

	class ConfigVarGetPrizeWheelFirstNumber : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELFIRSTNUMBER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELFIRSTNUMBER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELFIRSTNUMBER_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELFIRSTNUMBER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
