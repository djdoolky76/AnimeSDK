#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELSECONDNUMBER2_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA9AE830)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELSECONDNUMBER2_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA9AE8D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELSECONDNUMBER2__CTOR_OFFSET UNITYSDK_OFFSET(0xA9AE980)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELSECONDNUMBER2___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA9AE790)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetPrizeWheelSecondNumber2_TypeDefinitionIndex = 416;

	class ConfigVarGetPrizeWheelSecondNumber2 : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELSECONDNUMBER2__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELSECONDNUMBER2___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELSECONDNUMBER2_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIZEWHEELSECONDNUMBER2_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
