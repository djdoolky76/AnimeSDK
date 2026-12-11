#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractShowType.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractionButtonSlot.h"
#include "unitysdk/miHoYo/HYG/PickOpt.h"

namespace System { class Action; }
namespace System { class String; }

#define MIHOYO_HYG_INTERACTIONMANAGER_BUTTONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xAC67020)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int InteractionManager_ButtonInfo_TypeDefinitionIndex = 4701;

	class InteractionManager_ButtonInfo : public ::System::Object
	{
	public:
		::System::Action* callBack; // 0x10
		::System::String* introduction; // 0x18
		::System::UInt32 sortIndex; // 0x20
		::miHoYo::HYG::InteractionManager_InteractionButtonSlot buttonSlot; // 0x24
		::System::UInt64 targetGuid; // 0x28
		::System::Single score; // 0x30
		::miHoYo::HYG::InteractionManager_InteractShowType showType; // 0x34
		::System::UInt32 configId; // 0x38
		::System::Int32 lockTipType; // 0x3C
		::System::Nullable_1<::System::Single> interactionScore; // 0x40
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x48
		::System::Int32 remainingTime; // 0x4C
		::System::UInt64 buttonId; // 0x50
		::miHoYo::HYG::PickOpt opt; // 0x58
		::System::Boolean isLock; // 0x5C
		::System::Boolean isShow; // 0x5D
		::System::Boolean alwaysShow; // 0x5E
		::System::Boolean shouldLockPassthrough; // 0x5F

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INTERACTIONMANAGER_BUTTONINFO__CTOR_OFFSET))(this);
		}
	};
}
