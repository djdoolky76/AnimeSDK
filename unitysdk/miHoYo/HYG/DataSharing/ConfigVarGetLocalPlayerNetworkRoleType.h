#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERNETWORKROLETYPE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD30F180)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERNETWORKROLETYPE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD30EF70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERNETWORKROLETYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xD30F0D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERNETWORKROLETYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD30F0E0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetLocalPlayerNetworkRoleType_TypeDefinitionIndex = 18045;

	class ConfigVarGetLocalPlayerNetworkRoleType : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERNETWORKROLETYPE__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERNETWORKROLETYPE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERNETWORKROLETYPE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETLOCALPLAYERNETWORKROLETYPE_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
