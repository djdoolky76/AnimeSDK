#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXSTRING_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB8180D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXSTRING_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB818020)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXSTRING__CTOR_OFFSET UNITYSDK_OFFSET(0xB818170)
#define MIHOYO_HYG_DATASHARING_CONFIGVARIFIXSTRING___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB818180)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIFixString_TypeDefinitionIndex = 9041;

	class ConfigVarIFixString
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXSTRING__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXSTRING_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXSTRING_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARIFIXSTRING___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
