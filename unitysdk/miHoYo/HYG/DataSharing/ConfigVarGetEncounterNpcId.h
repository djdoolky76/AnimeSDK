#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENCOUNTERNPCID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBAEE890)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENCOUNTERNPCID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBAEE7C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENCOUNTERNPCID__CTOR_OFFSET UNITYSDK_OFFSET(0xBAEE880)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETENCOUNTERNPCID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBAEE930)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetEncounterNpcId_TypeDefinitionIndex = 9883;

	class ConfigVarGetEncounterNpcId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENCOUNTERNPCID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENCOUNTERNPCID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENCOUNTERNPCID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETENCOUNTERNPCID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
