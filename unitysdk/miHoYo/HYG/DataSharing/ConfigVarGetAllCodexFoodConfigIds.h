#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCODEXFOODCONFIGIDS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8E84540)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCODEXFOODCONFIGIDS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8E845F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCODEXFOODCONFIGIDS__CTOR_OFFSET UNITYSDK_OFFSET(0x8E845E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCODEXFOODCONFIGIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8E844A0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetAllCodexFoodConfigIds_TypeDefinitionIndex = 21630;

	class ConfigVarGetAllCodexFoodConfigIds : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCODEXFOODCONFIGIDS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCODEXFOODCONFIGIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCODEXFOODCONFIGIDS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETALLCODEXFOODCONFIGIDS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
