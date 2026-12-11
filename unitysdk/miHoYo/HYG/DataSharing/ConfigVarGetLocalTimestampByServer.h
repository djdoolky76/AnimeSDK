#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALTIMESTAMPBYSERVER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9AF68D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALTIMESTAMPBYSERVER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9AF6970)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALTIMESTAMPBYSERVER__CTOR_OFFSET UNITYSDK_OFFSET(0x9AF6AD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALTIMESTAMPBYSERVER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9AF6A30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLocalTimestampByServer_TypeDefinitionIndex = 2405;

	class ConfigVarGetLocalTimestampByServer : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALTIMESTAMPBYSERVER__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALTIMESTAMPBYSERVER_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALTIMESTAMPBYSERVER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALTIMESTAMPBYSERVER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
