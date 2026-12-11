#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTSTARNPCID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBA0F820)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTSTARNPCID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBA0F960)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTSTARNPCID__CTOR_OFFSET UNITYSDK_OFFSET(0xBA0FA20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTSTARNPCID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBA0F8C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetCurrentStarNpcId_TypeDefinitionIndex = 9645;

	class ConfigVarGetCurrentStarNpcId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTSTARNPCID__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTSTARNPCID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTSTARNPCID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETCURRENTSTARNPCID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
