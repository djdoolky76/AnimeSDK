#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EFGPOLHKDPG.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIURBANONLINEPLAYERWIDGETCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x19839F30)

namespace MoleMole
{
	inline static constexpr unsigned int UIUrbanOnLinePlayerWidgetContext_TypeDefinitionIndex = 88019;

	class UIUrbanOnLinePlayerWidgetContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::EFGPOLHKDPG ConvertData; // 0x28
		::System::Boolean isLocalPlayer; // 0x60
		::System::Byte _padding0[0x3];
		::System::Int32 TeamIdx; // 0x64
		::System::Int32 BuddyIndex; // 0x68
		::System::Int32 EntityId; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANONLINEPLAYERWIDGETCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
