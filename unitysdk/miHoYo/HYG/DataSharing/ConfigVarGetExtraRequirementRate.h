#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEXTRAREQUIREMENTRATE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB9F4A20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEXTRAREQUIREMENTRATE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB9F4970)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEXTRAREQUIREMENTRATE__CTOR_OFFSET UNITYSDK_OFFSET(0xB9F4960)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEXTRAREQUIREMENTRATE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB9F4AC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetExtraRequirementRate_TypeDefinitionIndex = 1146;

	class ConfigVarGetExtraRequirementRate : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEXTRAREQUIREMENTRATE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEXTRAREQUIREMENTRATE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEXTRAREQUIREMENTRATE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEXTRAREQUIREMENTRATE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
