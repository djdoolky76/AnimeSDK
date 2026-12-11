#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURNPCTASKNPCID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB8747E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURNPCTASKNPCID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB874690)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURNPCTASKNPCID__CTOR_OFFSET UNITYSDK_OFFSET(0xB874880)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURNPCTASKNPCID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB874740)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCurNpcTaskNpcId_TypeDefinitionIndex = 9169;

	class ConfigVarGetCurNpcTaskNpcId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURNPCTASKNPCID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURNPCTASKNPCID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURNPCTASKNPCID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURNPCTASKNPCID_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
