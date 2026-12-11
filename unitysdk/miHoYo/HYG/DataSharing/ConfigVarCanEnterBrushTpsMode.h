#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCANENTERBRUSHTPSMODE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA2D0220)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANENTERBRUSHTPSMODE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA2D02D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANENTERBRUSHTPSMODE__CTOR_OFFSET UNITYSDK_OFFSET(0xA2D02C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANENTERBRUSHTPSMODE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA2D0180)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCanEnterBrushTpsMode_TypeDefinitionIndex = 24464;

	class ConfigVarCanEnterBrushTpsMode : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANENTERBRUSHTPSMODE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANENTERBRUSHTPSMODE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANENTERBRUSHTPSMODE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANENTERBRUSHTPSMODE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
