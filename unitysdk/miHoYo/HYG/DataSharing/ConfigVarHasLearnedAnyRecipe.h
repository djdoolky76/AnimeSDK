#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARHASLEARNEDANYRECIPE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9E01750)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASLEARNEDANYRECIPE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9E01890)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASLEARNEDANYRECIPE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E01740)
#define MIHOYO_HYG_DATASHARING_CONFIGVARHASLEARNEDANYRECIPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9E017F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarHasLearnedAnyRecipe_TypeDefinitionIndex = 23023;

	class ConfigVarHasLearnedAnyRecipe : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASLEARNEDANYRECIPE__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASLEARNEDANYRECIPE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASLEARNEDANYRECIPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARHASLEARNEDANYRECIPE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
