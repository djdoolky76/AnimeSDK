#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMIDNPCSELLSTOPLAYER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA369E70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMIDNPCSELLSTOPLAYER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA369D20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMIDNPCSELLSTOPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0xA369D10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMIDNPCSELLSTOPLAYER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA369DD0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetItemIdNpcSellsToPlayer_TypeDefinitionIndex = 24649;

	class ConfigVarGetItemIdNpcSellsToPlayer : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMIDNPCSELLSTOPLAYER__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMIDNPCSELLSTOPLAYER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMIDNPCSELLSTOPLAYER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETITEMIDNPCSELLSTOPLAYER_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
