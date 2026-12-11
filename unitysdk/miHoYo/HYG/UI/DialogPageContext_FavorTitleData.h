#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_UI_DIALOGPAGECONTEXT_FAVORTITLEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xBD1A4C0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int DialogPageContext_FavorTitleData_TypeDefinitionIndex = 10543;

	class DialogPageContext_FavorTitleData : public ::System::Object
	{
	public:
		::System::String* iconText; // 0x10
		::System::String* titleText; // 0x18
		::System::UInt32 npcId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_DIALOGPAGECONTEXT_FAVORTITLEDATA__CTOR_OFFSET))(this);
		}
	};
}
