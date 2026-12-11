#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTWORLDOBSERVEDTIME_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8B8D700)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTWORLDOBSERVEDTIME_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8B8D7A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTWORLDOBSERVEDTIME__CTOR_OFFSET UNITYSDK_OFFSET(0x8B8D8F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTWORLDOBSERVEDTIME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8B8D850)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLastWorldObservedTime_TypeDefinitionIndex = 20658;

	class ConfigVarGetLastWorldObservedTime : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTWORLDOBSERVEDTIME__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTWORLDOBSERVEDTIME_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTWORLDOBSERVEDTIME_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTWORLDOBSERVEDTIME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
