#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_MISCDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC127F50)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_MISCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC128100)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_MiscData_TypeDefinitionIndex = 11633;

	class PlayerControlConfig_MiscData : public ::System::Object
	{
	public:
		::System::String* noHandHoldIcon; // 0x10
		::System::String* fishingFloatInWaterIcon; // 0x18
		::System::String* defaultFarmingIcon; // 0x20
		::System::String* preciseFarmingIcon; // 0x28
		::System::String* touchDefaultPickIcon; // 0x30
		::System::String* touchPickIcon; // 0x38
		::System::String* touchDefaultInteractionIcon; // 0x40
		::System::String* exitHoldingHandIcon; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_MISCDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_MISCDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
