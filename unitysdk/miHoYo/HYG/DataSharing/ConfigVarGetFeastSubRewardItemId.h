#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTSUBREWARDITEMID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8E1AEE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTSUBREWARDITEMID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8E1B030)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTSUBREWARDITEMID__CTOR_OFFSET UNITYSDK_OFFSET(0x8E1B020)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTSUBREWARDITEMID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8E1AF80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetFeastSubRewardItemId_TypeDefinitionIndex = 21422;

	class ConfigVarGetFeastSubRewardItemId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTSUBREWARDITEMID__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTSUBREWARDITEMID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTSUBREWARDITEMID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTSUBREWARDITEMID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
