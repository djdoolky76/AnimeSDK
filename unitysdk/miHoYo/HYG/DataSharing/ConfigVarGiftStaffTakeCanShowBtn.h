#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGIFTSTAFFTAKECANSHOWBTN_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC8C89E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGIFTSTAFFTAKECANSHOWBTN_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC8C8890)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGIFTSTAFFTAKECANSHOWBTN__CTOR_OFFSET UNITYSDK_OFFSET(0xC8C8A80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGIFTSTAFFTAKECANSHOWBTN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC8C8940)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGiftStaffTakeCanShowBtn_TypeDefinitionIndex = 14722;

	class ConfigVarGiftStaffTakeCanShowBtn : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGIFTSTAFFTAKECANSHOWBTN__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGIFTSTAFFTAKECANSHOWBTN_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGIFTSTAFFTAKECANSHOWBTN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGIFTSTAFFTAKECANSHOWBTN_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
