#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarUInt64.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PACKET_CONFIGVARGETSELECTEDITEMGUID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x99AF7E0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PACKET_CONFIGVARGETSELECTEDITEMGUID__CTOR_OFFSET UNITYSDK_OFFSET(0x99AF8F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_Packet_ConfigVarGetSelectedItemGuid_TypeDefinitionIndex = 22149;

	class GameplayUtilities_Packet_ConfigVarGetSelectedItemGuid : public ::miHoYo::HYG::DataSharing::ConfigVarUInt64
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PACKET_CONFIGVARGETSELECTEDITEMGUID__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_PACKET_CONFIGVARGETSELECTEDITEMGUID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
