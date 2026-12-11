#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32Array.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERUIDLISTINWORLD_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9E3A7D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERUIDLISTINWORLD_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9E3A600)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERUIDLISTINWORLD__CTOR_OFFSET UNITYSDK_OFFSET(0x9E3A720)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERUIDLISTINWORLD___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9E3A730)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetPlayerUidListInWorld_TypeDefinitionIndex = 23147;

	class ConfigVarGetPlayerUidListInWorld : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32Array
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERUIDLISTINWORLD__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERUIDLISTINWORLD_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERUIDLISTINWORLD___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPLAYERUIDLISTINWORLD_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
