#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt32.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PACKET_CONFIGVARGETSELECTEDITEMCONFIGID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x99AF6C0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PACKET_CONFIGVARGETSELECTEDITEMCONFIGID__CTOR_OFFSET UNITYSDK_OFFSET(0x99AF7D0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Packet_ConfigVarGetSelectedItemConfigId_TypeDefinitionIndex = 22148;

	class GameplayUtilities_Packet_ConfigVarGetSelectedItemConfigId : public ::miHoYo::HYG::DataSharing::ConfigVarUInt32
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PACKET_CONFIGVARGETSELECTEDITEMCONFIGID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PACKET_CONFIGVARGETSELECTEDITEMCONFIGID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
