#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITYARRAY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB1DC4F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITYARRAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB1DC4E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITYARRAY___IFIXBASEPROXY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB1DC7F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarBlackboardEntityArray_TypeDefinitionIndex = 6621;

	class ConfigVarBlackboardEntityArray
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITYARRAY__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITYARRAY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARBLACKBOARDENTITYARRAY___IFIXBASEPROXY_REFRESHIMPL_OFFSET))(this, BB578268137759BE);
		}
	};
}
