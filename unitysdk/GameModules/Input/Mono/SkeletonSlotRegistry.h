#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GameModules/Input/Mono/SkeletonSlotRegistry_PlatformType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace GameModules::Input::Mono { class SkeletonSlotRegistry_SlotEntry; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GAMEMODULES_INPUT_MONO_SKELETONSLOTREGISTRY_GETSLOT_OFFSET UNITYSDK_OFFSET(0xB0FEC30)
#define GAMEMODULES_INPUT_MONO_SKELETONSLOTREGISTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xB0FED60)

namespace GameModules::Input::Mono
{
	inline static constexpr unsigned int SkeletonSlotRegistry_TypeDefinitionIndex = 6334;

	class SkeletonSlotRegistry : public ::UnityEngine::MonoBehaviour
	{
	public:
		::GameModules::Input::Mono::SkeletonSlotRegistry_PlatformType defaultPlatformType; // 0x20
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::Object*>* slots; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_INPUT_MONO_SKELETONSLOTREGISTRY__CTOR_OFFSET))(this);
		}

		::GameModules::Input::Mono::SkeletonSlotRegistry_SlotEntry* GetSlot(::System::Int32 F9DDC8252BE69B4E)
		{
			return ((::GameModules::Input::Mono::SkeletonSlotRegistry_SlotEntry*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GAMEMODULES_INPUT_MONO_SKELETONSLOTREGISTRY_GETSLOT_OFFSET))(this, F9DDC8252BE69B4E);
		}
	};
}
