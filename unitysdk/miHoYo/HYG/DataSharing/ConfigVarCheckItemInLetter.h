#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKITEMINLETTER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC448670)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKITEMINLETTER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC448710)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKITEMINLETTER__CTOR_OFFSET UNITYSDK_OFFSET(0xC448660)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKITEMINLETTER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC4487C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckItemInLetter_TypeDefinitionIndex = 12950;

	class ConfigVarCheckItemInLetter : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKITEMINLETTER__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKITEMINLETTER_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKITEMINLETTER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKITEMINLETTER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
