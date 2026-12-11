#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLEAVESCENETIMESTAMP_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB0B7060)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLEAVESCENETIMESTAMP_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB0B71B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLEAVESCENETIMESTAMP__CTOR_OFFSET UNITYSDK_OFFSET(0xB0B7100)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLEAVESCENETIMESTAMP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB0B7110)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLeaveSceneTimeStamp_TypeDefinitionIndex = 6198;

	class ConfigVarGetLeaveSceneTimeStamp : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLEAVESCENETIMESTAMP__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLEAVESCENETIMESTAMP_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLEAVESCENETIMESTAMP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLEAVESCENETIMESTAMP_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
