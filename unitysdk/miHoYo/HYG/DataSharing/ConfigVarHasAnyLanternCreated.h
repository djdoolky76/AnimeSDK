#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARHASANYLANTERNCREATED_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB0746F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASANYLANTERNCREATED_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB074840)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASANYLANTERNCREATED__CTOR_OFFSET UNITYSDK_OFFSET(0xB074830)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASANYLANTERNCREATED___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB074790)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarHasAnyLanternCreated_TypeDefinitionIndex = 6060;

	class ConfigVarHasAnyLanternCreated : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASANYLANTERNCREATED__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASANYLANTERNCREATED_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASANYLANTERNCREATED___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASANYLANTERNCREATED_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
