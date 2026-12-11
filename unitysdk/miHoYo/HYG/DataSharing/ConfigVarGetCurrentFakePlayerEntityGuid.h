#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTFAKEPLAYERENTITYGUID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8755010)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTFAKEPLAYERENTITYGUID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x8754EC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTFAKEPLAYERENTITYGUID__CTOR_OFFSET UNITYSDK_OFFSET(0x87550B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTFAKEPLAYERENTITYGUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x8754F70)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCurrentFakePlayerEntityGuid_TypeDefinitionIndex = 19186;

	class ConfigVarGetCurrentFakePlayerEntityGuid : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTFAKEPLAYERENTITYGUID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTFAKEPLAYERENTITYGUID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTFAKEPLAYERENTITYGUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTFAKEPLAYERENTITYGUID_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
