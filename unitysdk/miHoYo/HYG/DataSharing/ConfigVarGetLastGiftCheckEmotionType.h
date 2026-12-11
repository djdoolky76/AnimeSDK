#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTGIFTCHECKEMOTIONTYPE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8A241B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTGIFTCHECKEMOTIONTYPE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8A24010)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTGIFTCHECKEMOTIONTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A24100)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTGIFTCHECKEMOTIONTYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8A24110)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLastGiftCheckEmotionType_TypeDefinitionIndex = 20195;

	class ConfigVarGetLastGiftCheckEmotionType : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTGIFTCHECKEMOTIONTYPE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTGIFTCHECKEMOTIONTYPE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTGIFTCHECKEMOTIONTYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTGIFTCHECKEMOTIONTYPE_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
