#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/ActionTriggerType.h"
#include "unitysdk/miHoYo/HYG/Input/InputActionType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_INPUTEXCLUSIVEGROUP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC127140)
#define MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_INPUTEXCLUSIVEGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xC127270)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int PlayerControlConfig_InputExclusiveGroup_TypeDefinitionIndex = 11624;

	class PlayerControlConfig_InputExclusiveGroup : public ::System::Object
	{
	public:
		::System::String* groupName; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::InputActionType>* actions; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Input::ActionTriggerType>* eventTypes; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_INPUTEXCLUSIVEGROUP__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_PLAYERCONTROLCONFIG_INPUTEXCLUSIVEGROUP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
