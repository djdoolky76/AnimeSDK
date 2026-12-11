#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3Array.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLNEARSHOREPOS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA84DD90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLNEARSHOREPOS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA84DBF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLNEARSHOREPOS__CTOR_OFFSET UNITYSDK_OFFSET(0xA84DE30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLNEARSHOREPOS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA84DCF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetAllNearShorePos_TypeDefinitionIndex = 3256;

	class ConfigVarGetAllNearShorePos : public ::miHoYo::HYG::DataSharing::ConfigVarVector3Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLNEARSHOREPOS__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLNEARSHOREPOS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLNEARSHOREPOS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLNEARSHOREPOS_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
