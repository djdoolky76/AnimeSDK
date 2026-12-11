#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGIFTTABLETAKECANSHOWBTN_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCF96890)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGIFTTABLETAKECANSHOWBTN_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCF969E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGIFTTABLETAKECANSHOWBTN__CTOR_OFFSET UNITYSDK_OFFSET(0xCF969D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGIFTTABLETAKECANSHOWBTN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCF96930)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGiftTableTakeCanShowBtn_TypeDefinitionIndex = 17017;

	class ConfigVarGiftTableTakeCanShowBtn : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGIFTTABLETAKECANSHOWBTN__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGIFTTABLETAKECANSHOWBTN_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGIFTTABLETAKECANSHOWBTN___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGIFTTABLETAKECANSHOWBTN_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
