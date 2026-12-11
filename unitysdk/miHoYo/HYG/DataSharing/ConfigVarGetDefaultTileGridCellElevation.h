#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDEFAULTTILEGRIDCELLELEVATION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBBE6C40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDEFAULTTILEGRIDCELLELEVATION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBBE6D80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDEFAULTTILEGRIDCELLELEVATION__CTOR_OFFSET UNITYSDK_OFFSET(0xBBE6C30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDEFAULTTILEGRIDCELLELEVATION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBBE6CE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDefaultTileGridCellElevation_TypeDefinitionIndex = 10307;

	class ConfigVarGetDefaultTileGridCellElevation : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDEFAULTTILEGRIDCELLELEVATION__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDEFAULTTILEGRIDCELLELEVATION_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDEFAULTTILEGRIDCELLELEVATION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDEFAULTTILEGRIDCELLELEVATION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
