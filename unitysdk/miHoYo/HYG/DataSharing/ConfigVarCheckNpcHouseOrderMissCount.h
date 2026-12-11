#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERMISSCOUNT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8D40BA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERMISSCOUNT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8D40C40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERMISSCOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0x8D40CF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERMISSCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8D40B00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckNpcHouseOrderMissCount_TypeDefinitionIndex = 21092;

	class ConfigVarCheckNpcHouseOrderMissCount : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERMISSCOUNT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERMISSCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERMISSCOUNT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERMISSCOUNT_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
