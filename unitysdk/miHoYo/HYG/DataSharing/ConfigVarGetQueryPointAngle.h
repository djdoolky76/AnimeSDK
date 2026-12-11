#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYPOINTANGLE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB2429C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYPOINTANGLE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB242A70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYPOINTANGLE__CTOR_OFFSET UNITYSDK_OFFSET(0xB242A60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYPOINTANGLE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB242920)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetQueryPointAngle_TypeDefinitionIndex = 6778;

	class ConfigVarGetQueryPointAngle : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYPOINTANGLE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYPOINTANGLE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYPOINTANGLE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETQUERYPOINTANGLE_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
