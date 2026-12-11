#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTGIFTCHECKBACKITEMCOUNT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x873E3A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTGIFTCHECKBACKITEMCOUNT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x873E2B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTGIFTCHECKBACKITEMCOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0x873E2A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTGIFTCHECKBACKITEMCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x873E440)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLastGiftCheckBackItemCount_TypeDefinitionIndex = 19163;

	class ConfigVarGetLastGiftCheckBackItemCount : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTGIFTCHECKBACKITEMCOUNT__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTGIFTCHECKBACKITEMCOUNT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTGIFTCHECKBACKITEMCOUNT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTGIFTCHECKBACKITEMCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
