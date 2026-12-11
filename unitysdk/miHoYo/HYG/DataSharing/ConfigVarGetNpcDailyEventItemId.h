#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCDAILYEVENTITEMID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCABDD50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCDAILYEVENTITEMID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCABDE00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCDAILYEVENTITEMID__CTOR_OFFSET UNITYSDK_OFFSET(0xCABDDF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCDAILYEVENTITEMID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCABDCB0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetNpcDailyEventItemId_TypeDefinitionIndex = 1649;

	class ConfigVarGetNpcDailyEventItemId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCDAILYEVENTITEMID__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCDAILYEVENTITEMID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCDAILYEVENTITEMID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETNPCDAILYEVENTITEMID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
