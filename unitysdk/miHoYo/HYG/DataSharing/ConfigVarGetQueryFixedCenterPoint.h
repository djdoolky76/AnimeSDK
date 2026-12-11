#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYFIXEDCENTERPOINT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA036930)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYFIXEDCENTERPOINT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA0366F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYFIXEDCENTERPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0xA0366E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYFIXEDCENTERPOINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA0369D0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetQueryFixedCenterPoint_TypeDefinitionIndex = 23751;

	class ConfigVarGetQueryFixedCenterPoint : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYFIXEDCENTERPOINT__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYFIXEDCENTERPOINT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYFIXEDCENTERPOINT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYFIXEDCENTERPOINT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
