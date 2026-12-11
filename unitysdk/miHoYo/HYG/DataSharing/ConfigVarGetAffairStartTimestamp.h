#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAFFAIRSTARTTIMESTAMP_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBA094E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAFFAIRSTARTTIMESTAMP_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBA09630)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAFFAIRSTARTTIMESTAMP__CTOR_OFFSET UNITYSDK_OFFSET(0xBA09580)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETAFFAIRSTARTTIMESTAMP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBA09590)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetAffairStartTimestamp_TypeDefinitionIndex = 9622;

	class ConfigVarGetAffairStartTimestamp : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAFFAIRSTARTTIMESTAMP__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAFFAIRSTARTTIMESTAMP_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAFFAIRSTARTTIMESTAMP___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETAFFAIRSTARTTIMESTAMP_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
