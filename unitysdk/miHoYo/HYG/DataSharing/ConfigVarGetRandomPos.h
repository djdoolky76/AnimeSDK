#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBBC4380)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBBC44C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOS__CTOR_OFFSET UNITYSDK_OFFSET(0xBBC45B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBBC4420)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetRandomPos_TypeDefinitionIndex = 10233;

	class ConfigVarGetRandomPos : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOS__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETRANDOMPOS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
