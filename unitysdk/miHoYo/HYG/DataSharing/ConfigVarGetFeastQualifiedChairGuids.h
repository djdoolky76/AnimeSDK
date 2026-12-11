#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64Array.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTQUALIFIEDCHAIRGUIDS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA844AA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTQUALIFIEDCHAIRGUIDS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA844B40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTQUALIFIEDCHAIRGUIDS__CTOR_OFFSET UNITYSDK_OFFSET(0xA844A90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTQUALIFIEDCHAIRGUIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA844C60)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetFeastQualifiedChairGuids_TypeDefinitionIndex = 3225;

	class ConfigVarGetFeastQualifiedChairGuids : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTQUALIFIEDCHAIRGUIDS__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTQUALIFIEDCHAIRGUIDS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTQUALIFIEDCHAIRGUIDS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFEASTQUALIFIEDCHAIRGUIDS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
