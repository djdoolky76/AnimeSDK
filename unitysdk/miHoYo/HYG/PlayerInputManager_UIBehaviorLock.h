#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_PLAYERINPUTMANAGER_UIBEHAVIORLOCK__CTOR_OFFSET UNITYSDK_OFFSET(0x892AE80)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int PlayerInputManager_UIBehaviorLock_TypeDefinitionIndex = 19765;

	class PlayerInputManager_UIBehaviorLock : public ::System::Object
	{
	public:
		::System::String* AllLockDescriptions; // 0x10
		::System::UInt32 LockedBits; // 0x18
		::System::Boolean IsLocked; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PLAYERINPUTMANAGER_UIBEHAVIORLOCK__CTOR_OFFSET))(this);
		}
	};
}
