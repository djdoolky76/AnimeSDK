#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWANTGAME_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB5D23B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWANTGAME_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB5D2260)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWANTGAME__CTOR_OFFSET UNITYSDK_OFFSET(0xB5D2450)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETWANTGAME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB5D2310)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetWantGame_TypeDefinitionIndex = 8100;

	class ConfigVarGetWantGame : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWANTGAME__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWANTGAME_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWANTGAME___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETWANTGAME_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
