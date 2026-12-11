#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISGELIANMARKETUNLOCK_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD005890)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISGELIANMARKETUNLOCK_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD0057D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISGELIANMARKETUNLOCK__CTOR_OFFSET UNITYSDK_OFFSET(0xD005880)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISGELIANMARKETUNLOCK___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD005930)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsGeLianMarketUnlock_TypeDefinitionIndex = 1684;

	class ConfigVarIsGeLianMarketUnlock : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISGELIANMARKETUNLOCK__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISGELIANMARKETUNLOCK_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISGELIANMARKETUNLOCK_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISGELIANMARKETUNLOCK___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
