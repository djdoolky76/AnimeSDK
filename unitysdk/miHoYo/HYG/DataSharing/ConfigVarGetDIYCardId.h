#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAFA6A60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAFA6BA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDID__CTOR_OFFSET UNITYSDK_OFFSET(0xAFA6A50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAFA6B00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetDIYCardId_TypeDefinitionIndex = 5710;

	class ConfigVarGetDIYCardId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDID__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETDIYCARDID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
