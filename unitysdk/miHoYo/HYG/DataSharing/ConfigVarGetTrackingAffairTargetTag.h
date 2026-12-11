#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTRACKINGAFFAIRTARGETTAG_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC601350)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTRACKINGAFFAIRTARGETTAG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC601490)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTRACKINGAFFAIRTARGETTAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC601340)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETTRACKINGAFFAIRTARGETTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC6013F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetTrackingAffairTargetTag_TypeDefinitionIndex = 13467;

	class ConfigVarGetTrackingAffairTargetTag : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTRACKINGAFFAIRTARGETTAG__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTRACKINGAFFAIRTARGETTAG_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTRACKINGAFFAIRTARGETTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETTRACKINGAFFAIRTARGETTAG_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
