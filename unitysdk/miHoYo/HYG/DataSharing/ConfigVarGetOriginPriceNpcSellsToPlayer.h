#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETORIGINPRICENPCSELLSTOPLAYER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD125D60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETORIGINPRICENPCSELLSTOPLAYER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD125E00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETORIGINPRICENPCSELLSTOPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0xD125CB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETORIGINPRICENPCSELLSTOPLAYER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD125CC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetOriginPriceNpcSellsToPlayer_TypeDefinitionIndex = 17362;

	class ConfigVarGetOriginPriceNpcSellsToPlayer : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETORIGINPRICENPCSELLSTOPLAYER__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETORIGINPRICENPCSELLSTOPLAYER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETORIGINPRICENPCSELLSTOPLAYER_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETORIGINPRICENPCSELLSTOPLAYER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
