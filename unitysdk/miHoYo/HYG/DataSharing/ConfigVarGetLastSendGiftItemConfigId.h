#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTSENDGIFTITEMCONFIGID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBAD28A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTSENDGIFTITEMCONFIGID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBAD27E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTSENDGIFTITEMCONFIGID__CTOR_OFFSET UNITYSDK_OFFSET(0xBAD2940)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTSENDGIFTITEMCONFIGID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBAD2890)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLastSendGiftItemConfigId_TypeDefinitionIndex = 9853;

	class ConfigVarGetLastSendGiftItemConfigId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTSENDGIFTITEMCONFIGID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTSENDGIFTITEMCONFIGID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTSENDGIFTITEMCONFIGID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTSENDGIFTITEMCONFIGID_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
