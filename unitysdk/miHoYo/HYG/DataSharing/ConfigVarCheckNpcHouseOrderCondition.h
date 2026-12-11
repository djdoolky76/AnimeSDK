#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERCONDITION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC5EE2A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERCONDITION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC5EE340)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xC5EE3F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERCONDITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC5EE200)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckNpcHouseOrderCondition_TypeDefinitionIndex = 13439;

	class ConfigVarCheckNpcHouseOrderCondition : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERCONDITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERCONDITION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDERCONDITION_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
