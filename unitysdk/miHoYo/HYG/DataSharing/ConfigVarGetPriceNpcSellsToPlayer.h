#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRICENPCSELLSTOPLAYER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCD93A00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRICENPCSELLSTOPLAYER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCD93AA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRICENPCSELLSTOPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0xCD939F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRICENPCSELLSTOPLAYER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCD93B50)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetPriceNpcSellsToPlayer_TypeDefinitionIndex = 16225;

	class ConfigVarGetPriceNpcSellsToPlayer : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRICENPCSELLSTOPLAYER__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRICENPCSELLSTOPLAYER_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRICENPCSELLSTOPLAYER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRICENPCSELLSTOPLAYER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
