#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISINSEASONSCENE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB90C130)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINSEASONSCENE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB90C1D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINSEASONSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0xB90C080)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINSEASONSCENE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB90C090)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsInSeasonScene_TypeDefinitionIndex = 9442;

	class ConfigVarIsInSeasonScene : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINSEASONSCENE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINSEASONSCENE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINSEASONSCENE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINSEASONSCENE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
