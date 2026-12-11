#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDEREXCEEDCOUNT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBBD5B60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDEREXCEEDCOUNT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBBD5A10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDEREXCEEDCOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0xBBD5A00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDEREXCEEDCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBBD5AC0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckNpcHouseOrderExceedCount_TypeDefinitionIndex = 10281;

	class ConfigVarCheckNpcHouseOrderExceedCount : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDEREXCEEDCOUNT__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDEREXCEEDCOUNT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDEREXCEEDCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCHOUSEORDEREXCEEDCOUNT_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
