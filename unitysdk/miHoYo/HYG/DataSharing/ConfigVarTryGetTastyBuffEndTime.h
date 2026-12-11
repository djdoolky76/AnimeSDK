#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETTASTYBUFFENDTIME_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA28FE20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETTASTYBUFFENDTIME_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA28FCC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETTASTYBUFFENDTIME__CTOR_OFFSET UNITYSDK_OFFSET(0xA28FCB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETTASTYBUFFENDTIME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA28FD80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarTryGetTastyBuffEndTime_TypeDefinitionIndex = 24382;

	class ConfigVarTryGetTastyBuffEndTime : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETTASTYBUFFENDTIME__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETTASTYBUFFENDTIME_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETTASTYBUFFENDTIME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARTRYGETTASTYBUFFENDTIME_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
