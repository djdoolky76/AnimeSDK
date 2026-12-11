#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTSENDGIFTITEMGUID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9AAEC90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTSENDGIFTITEMGUID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9AAEBE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTSENDGIFTITEMGUID__CTOR_OFFSET UNITYSDK_OFFSET(0x9AAED30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTSENDGIFTITEMGUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9AAED40)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLastSendGiftItemGuid_TypeDefinitionIndex = 2270;

	class ConfigVarGetLastSendGiftItemGuid : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTSENDGIFTITEMGUID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTSENDGIFTITEMGUID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTSENDGIFTITEMGUID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTSENDGIFTITEMGUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
