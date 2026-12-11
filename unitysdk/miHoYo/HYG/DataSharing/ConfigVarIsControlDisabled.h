#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISCONTROLDISABLED_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAFD0AF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCONTROLDISABLED_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAFD0C40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCONTROLDISABLED__CTOR_OFFSET UNITYSDK_OFFSET(0xAFD0B90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCONTROLDISABLED___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAFD0BA0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsControlDisabled_TypeDefinitionIndex = 5789;

	class ConfigVarIsControlDisabled : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCONTROLDISABLED__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCONTROLDISABLED_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCONTROLDISABLED___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCONTROLDISABLED_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
