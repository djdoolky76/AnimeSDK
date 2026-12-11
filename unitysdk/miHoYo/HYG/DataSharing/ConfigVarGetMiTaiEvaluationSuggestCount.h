#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMITAIEVALUATIONSUGGESTCOUNT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA69D490)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMITAIEVALUATIONSUGGESTCOUNT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA69D530)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMITAIEVALUATIONSUGGESTCOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0xA69D5E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETMITAIEVALUATIONSUGGESTCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA69D3F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetMiTaiEvaluationSuggestCount_TypeDefinitionIndex = 25604;

	class ConfigVarGetMiTaiEvaluationSuggestCount : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMITAIEVALUATIONSUGGESTCOUNT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMITAIEVALUATIONSUGGESTCOUNT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMITAIEVALUATIONSUGGESTCOUNT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETMITAIEVALUATIONSUGGESTCOUNT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
