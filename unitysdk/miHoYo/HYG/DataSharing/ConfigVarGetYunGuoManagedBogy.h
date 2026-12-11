#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOMANAGEDBOGY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8E5CED0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOMANAGEDBOGY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8E5CE10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOMANAGEDBOGY__CTOR_OFFSET UNITYSDK_OFFSET(0x8E5CF70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOMANAGEDBOGY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8E5CF80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetYunGuoManagedBogy_TypeDefinitionIndex = 21539;

	class ConfigVarGetYunGuoManagedBogy : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOMANAGEDBOGY__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOMANAGEDBOGY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOMANAGEDBOGY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETYUNGUOMANAGEDBOGY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
