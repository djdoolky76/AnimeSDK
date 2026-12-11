#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERHASNOHODINGTOOL_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8B8FA60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERHASNOHODINGTOOL_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8B8FB10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERHASNOHODINGTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x8B8FB00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERHASNOHODINGTOOL___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8B8F9C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarPlayerHasNoHodingTool_TypeDefinitionIndex = 20678;

	class ConfigVarPlayerHasNoHodingTool : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERHASNOHODINGTOOL__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERHASNOHODINGTOOL___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERHASNOHODINGTOOL_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARPLAYERHASNOHODINGTOOL_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
