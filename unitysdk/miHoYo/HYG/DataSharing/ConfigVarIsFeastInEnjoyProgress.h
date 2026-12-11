#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISFEASTINENJOYPROGRESS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD53DC30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISFEASTINENJOYPROGRESS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD53DD70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISFEASTINENJOYPROGRESS__CTOR_OFFSET UNITYSDK_OFFSET(0xD53DE30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISFEASTINENJOYPROGRESS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD53DCD0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsFeastInEnjoyProgress_TypeDefinitionIndex = 19030;

	class ConfigVarIsFeastInEnjoyProgress : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFEASTINENJOYPROGRESS__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFEASTINENJOYPROGRESS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFEASTINENJOYPROGRESS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISFEASTINENJOYPROGRESS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
