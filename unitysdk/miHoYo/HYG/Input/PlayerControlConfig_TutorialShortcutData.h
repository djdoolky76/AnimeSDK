#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TUTORIALSHORTCUTDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC128ED0)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TUTORIALSHORTCUTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xC128FE0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_TutorialShortcutData_TypeDefinitionIndex = 11643;

	class PlayerControlConfig_TutorialShortcutData : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* keyMouseTutorialCfgs; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* joypadTutorialCfgs; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TUTORIALSHORTCUTDATA__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_TUTORIALSHORTCUTDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
