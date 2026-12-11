#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERBIRTHDAYDAY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB074DC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERBIRTHDAYDAY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB074E60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERBIRTHDAYDAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB074F20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERBIRTHDAYDAY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB074D20)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLocalPlayerBirthdayDay_TypeDefinitionIndex = 6063;

	class ConfigVarGetLocalPlayerBirthdayDay : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERBIRTHDAYDAY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERBIRTHDAYDAY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERBIRTHDAYDAY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERBIRTHDAYDAY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
