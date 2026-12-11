#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURNPCTASKID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC3348B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURNPCTASKID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC334950)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURNPCTASKID__CTOR_OFFSET UNITYSDK_OFFSET(0xC334A00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURNPCTASKID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC334A10)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCurNpcTaskId_TypeDefinitionIndex = 12322;

	class ConfigVarGetCurNpcTaskId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURNPCTASKID__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURNPCTASKID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURNPCTASKID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURNPCTASKID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
