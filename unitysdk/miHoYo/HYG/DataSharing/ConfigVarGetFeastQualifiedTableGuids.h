#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64Array.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTQUALIFIEDTABLEGUIDS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x878F7A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTQUALIFIEDTABLEGUIDS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x878F680)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTQUALIFIEDTABLEGUIDS__CTOR_OFFSET UNITYSDK_OFFSET(0x878F670)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTQUALIFIEDTABLEGUIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x878F840)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetFeastQualifiedTableGuids_TypeDefinitionIndex = 19238;

	class ConfigVarGetFeastQualifiedTableGuids : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTQUALIFIEDTABLEGUIDS__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTQUALIFIEDTABLEGUIDS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTQUALIFIEDTABLEGUIDS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTQUALIFIEDTABLEGUIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
