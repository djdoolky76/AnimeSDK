#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/InputJoypadType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TUTORIALJOYPADTYPEINFOCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC129490)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TUTORIALJOYPADTYPEINFOCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xC1295A0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_TutorialJoypadTypeInfoCfg_TypeDefinitionIndex = 11645;

	class PlayerControlConfig_TutorialJoypadTypeInfoCfg : public ::System::Object
	{
	public:
		::miHoYo::HYG::Input::InputJoypadType type; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* joypadInfoCfgs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TUTORIALJOYPADTYPEINFOCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TUTORIALJOYPADTYPEINFOCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
