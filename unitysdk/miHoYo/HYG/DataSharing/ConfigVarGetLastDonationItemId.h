#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTDONATIONITEMID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCBFDEE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTDONATIONITEMID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCBFDF80)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTDONATIONITEMID__CTOR_OFFSET UNITYSDK_OFFSET(0xCBFE040)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTDONATIONITEMID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCBFE050)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLastDonationItemId_TypeDefinitionIndex = 15681;

	class ConfigVarGetLastDonationItemId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTDONATIONITEMID__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTDONATIONITEMID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTDONATIONITEMID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLASTDONATIONITEMID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
