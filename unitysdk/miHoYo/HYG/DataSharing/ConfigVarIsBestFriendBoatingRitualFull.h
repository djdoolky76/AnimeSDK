#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISBESTFRIENDBOATINGRITUALFULL_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD53CCC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISBESTFRIENDBOATINGRITUALFULL_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD53CD60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISBESTFRIENDBOATINGRITUALFULL__CTOR_OFFSET UNITYSDK_OFFSET(0xD53CCB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISBESTFRIENDBOATINGRITUALFULL___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD53CE10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsBestFriendBoatingRitualFull_TypeDefinitionIndex = 19024;

	class ConfigVarIsBestFriendBoatingRitualFull : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISBESTFRIENDBOATINGRITUALFULL__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISBESTFRIENDBOATINGRITUALFULL_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISBESTFRIENDBOATINGRITUALFULL_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISBESTFRIENDBOATINGRITUALFULL___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
