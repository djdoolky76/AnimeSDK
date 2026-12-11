#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEXCHANGETOKENMAXFLAG_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC3346B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEXCHANGETOKENMAXFLAG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC334750)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEXCHANGETOKENMAXFLAG__CTOR_OFFSET UNITYSDK_OFFSET(0xC3348A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETEXCHANGETOKENMAXFLAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC334800)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetExchangeTokenMaxFlag_TypeDefinitionIndex = 12321;

	class ConfigVarGetExchangeTokenMaxFlag : public ::miHoYo::HYG::DataSharing::ConfigVarInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEXCHANGETOKENMAXFLAG__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEXCHANGETOKENMAXFLAG_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEXCHANGETOKENMAXFLAG_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETEXCHANGETOKENMAXFLAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
