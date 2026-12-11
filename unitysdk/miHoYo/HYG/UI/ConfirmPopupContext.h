#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UI/ConfirmPopupStyle.h"

namespace System { class Action; }
namespace System { class String; }

#define MIHOYO_HYG_UI_CONFIRMPOPUPCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD4A4B50)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int ConfirmPopupContext_TypeDefinitionIndex = 18694;

	class ConfirmPopupContext : public ::System::Object
	{
	public:
		::System::String* titleTxt; // 0x10
		::System::String* noTxt; // 0x18
		::System::String* infoTxt; // 0x20
		::System::String* itemIconPath; // 0x28
		::System::Action* closeAction; // 0x30
		::System::String* yesTxt; // 0x38
		::System::Action* yesAction; // 0x40
		::System::Action* noAction; // 0x48
		::System::Boolean isUnique; // 0x50
		::System::Byte _padding0[0x3];
		::System::Int32 itemCurrentNumber; // 0x54
		::System::Int32 itemMaxNumber; // 0x58
		::miHoYo::HYG::UI::ConfirmPopupStyle style; // 0x5C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CONFIRMPOPUPCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
