#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCFB5000)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCFB50A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOS__CTOR_OFFSET UNITYSDK_OFFSET(0xCFB4FF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCFB5190)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarLlmaiGetRandomPointIdPos_TypeDefinitionIndex = 17060;

	class ConfigVarLlmaiGetRandomPointIdPos : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOS__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARLLMAIGETRANDOMPOINTIDPOS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
