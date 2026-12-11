#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELSECONDNUMBER1_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCB48C60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELSECONDNUMBER1_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCB48B10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELSECONDNUMBER1__CTOR_OFFSET UNITYSDK_OFFSET(0xCB48D00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELSECONDNUMBER1___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCB48BC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetPrizeWheelSecondNumber1_TypeDefinitionIndex = 15443;

	class ConfigVarGetPrizeWheelSecondNumber1 : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELSECONDNUMBER1__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELSECONDNUMBER1_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELSECONDNUMBER1___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELSECONDNUMBER1_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
