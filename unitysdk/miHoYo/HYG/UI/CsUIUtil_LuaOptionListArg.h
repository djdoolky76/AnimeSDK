#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/InteractionManager_InteractionButtonSlot.h"
#include "unitysdk/miHoYo/HYG/PickOpt.h"

namespace System { class String; }

#define MIHOYO_HYG_UI_CSUIUTIL_LUAOPTIONLISTARG__CTOR_OFFSET UNITYSDK_OFFSET(0xC313120)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsUIUtil_LuaOptionListArg_TypeDefinitionIndex = 12236;

	class CsUIUtil_LuaOptionListArg : public ::System::Object
	{
	public:
		::System::String* stringArg; // 0x10
		::System::UInt64 targetGuid; // 0x18
		::System::UInt32 sortIndex; // 0x20
		::miHoYo::HYG::GameplayTags::GameplayTag tag; // 0x24
		::System::UInt64 numArg; // 0x28
		::System::Int32 interactShowType; // 0x30
		::miHoYo::HYG::InteractionManager_InteractionButtonSlot buttonSlot; // 0x34
		::System::Boolean isLock; // 0x38
		::System::Boolean shouldLockPassthrough; // 0x39
		::System::Boolean isBackground; // 0x3A
		::System::Byte _padding0[0x1];
		::System::Int32 lockTipType; // 0x3C
		::System::Single pressTime; // 0x40
		::System::Int32 argType; // 0x44
		::miHoYo::HYG::PickOpt pickOpt; // 0x48
		::System::Int32 gameplayInteractCfgId; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSUIUTIL_LUAOPTIONLISTARG__CTOR_OFFSET))(this);
		}
	};
}
