#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTPERFORMANCEGRAPHID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC75B3A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTPERFORMANCEGRAPHID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC75B4F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTPERFORMANCEGRAPHID__CTOR_OFFSET UNITYSDK_OFFSET(0xC75B4E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTPERFORMANCEGRAPHID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC75B440)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCurrentPerformanceGraphId_TypeDefinitionIndex = 14071;

	class ConfigVarGetCurrentPerformanceGraphId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTPERFORMANCEGRAPHID__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTPERFORMANCEGRAPHID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTPERFORMANCEGRAPHID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTPERFORMANCEGRAPHID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
