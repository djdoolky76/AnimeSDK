#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ESystemSettingType.h"
#include "unitysdk/MoleMole/KeyBindingGroupType.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/System/Nullable_1.h"

#define MOLEMOLE_UISETTINGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x15827A30)

namespace MoleMole
{
	inline static constexpr unsigned int UISettingContext_TypeDefinitionIndex = 67868;

	class UISettingContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Int32 ParentLayer; // 0x28
		::System::Nullable_1<::MoleMole::KeyBindingGroupType> InitialKeyBindingGroupType; // 0x2C
		::MoleMole::ESystemSettingType SystemSettingType; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISETTINGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
