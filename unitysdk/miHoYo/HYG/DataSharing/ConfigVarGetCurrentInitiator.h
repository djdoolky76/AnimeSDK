#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTINITIATOR_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x863C920)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTINITIATOR_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x863CA60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTINITIATOR__CTOR_OFFSET UNITYSDK_OFFSET(0x863CB10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTINITIATOR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x863C9C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCurrentInitiator_TypeDefinitionIndex = 246;

	class ConfigVarGetCurrentInitiator : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTINITIATOR__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTINITIATOR_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTINITIATOR___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTINITIATOR_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
