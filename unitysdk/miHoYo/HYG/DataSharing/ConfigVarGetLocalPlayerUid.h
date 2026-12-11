#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERUID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCBD0AA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERUID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCBD09E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERUID__CTOR_OFFSET UNITYSDK_OFFSET(0xCBD0BE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCBD0B40)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLocalPlayerUid_TypeDefinitionIndex = 15610;

	class ConfigVarGetLocalPlayerUid : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERUID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERUID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERUID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERUID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
