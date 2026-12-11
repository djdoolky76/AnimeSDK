#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISSCENEHANGOUTGAMESTARTED_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBA58DD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSCENEHANGOUTGAMESTARTED_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBA58E70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSCENEHANGOUTGAMESTARTED__CTOR_OFFSET UNITYSDK_OFFSET(0xBA58DC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSCENEHANGOUTGAMESTARTED___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBA58F30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsSceneHangoutGameStarted_TypeDefinitionIndex = 9719;

	class ConfigVarIsSceneHangoutGameStarted : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSCENEHANGOUTGAMESTARTED__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSCENEHANGOUTGAMESTARTED_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSCENEHANGOUTGAMESTARTED_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSCENEHANGOUTGAMESTARTED___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
