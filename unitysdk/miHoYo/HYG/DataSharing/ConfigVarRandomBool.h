#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARRANDOMBOOL_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAC28190)
#define MIHOYO_HYG_DATASHARING_CONFIGVARRANDOMBOOL_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAC28030)
#define MIHOYO_HYG_DATASHARING_CONFIGVARRANDOMBOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xAC28230)
#define MIHOYO_HYG_DATASHARING_CONFIGVARRANDOMBOOL___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAC280F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarRandomBool_TypeDefinitionIndex = 4557;

	class ConfigVarRandomBool : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRANDOMBOOL__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRANDOMBOOL_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRANDOMBOOL___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRANDOMBOOL_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
