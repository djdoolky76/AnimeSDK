#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GameModules/Input/Mono/SkeletonSlotRegistry_PlatformType.h"
#include "unitysdk/GameModules/Input/Mono/SkeletonSlotRegistry_SlotType.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }

#define GAMEMODULES_INPUT_MONO_SKELETONSLOTREGISTRY_SLOTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB0FED80)

namespace GameModules::Input::Mono
{
	inline static constexpr unsigned int SkeletonSlotRegistry_SlotEntry_TypeDefinitionIndex = 6333;

	class SkeletonSlotRegistry_SlotEntry : public ::System::Object
	{
	public:
		::System::Int32 slotId; // 0x10
		::GameModules::Input::Mono::SkeletonSlotRegistry_PlatformType platformType; // 0x14
		::GameModules::Input::Mono::SkeletonSlotRegistry_SlotType slotType; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* target; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_INPUT_MONO_SKELETONSLOTREGISTRY_SLOTENTRY__CTOR_OFFSET))(this);
		}
	};
}
