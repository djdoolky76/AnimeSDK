#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDGAMEPLAYTAGARRAY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA157FB0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDGAMEPLAYTAGARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xA158190)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDGAMEPLAYTAGARRAY___IFIXBASEPROXY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA157FA0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardGameplayTagArray_TypeDefinitionIndex = 23942;

	class ConfigVarBlackboardGameplayTagArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDGAMEPLAYTAGARRAY__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDGAMEPLAYTAGARRAY___IFIXBASEPROXY_REFRESHIMPL_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDGAMEPLAYTAGARRAY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
