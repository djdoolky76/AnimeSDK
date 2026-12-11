#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_UI_DIALOGPAGECONTEXT_FAVORLOCKDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBD1A4D0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int DialogPageContext_FavorLockData_TypeDefinitionIndex = 10544;

	class DialogPageContext_FavorLockData : public ::System::Object
	{
	public:
		::System::String* tipsText; // 0x10
		::System::UInt32 npcId; // 0x18
		::System::Boolean showTips; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DIALOGPAGECONTEXT_FAVORLOCKDATA__CTOR_OFFSET))(this);
		}
	};
}
