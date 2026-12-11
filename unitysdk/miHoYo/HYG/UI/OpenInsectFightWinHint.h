#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_UI_OPENINSECTFIGHTWINHINT__CTOR_OFFSET UNITYSDK_OFFSET(0xB56C860)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int OpenInsectFightWinHint_TypeDefinitionIndex = 7948;

	class OpenInsectFightWinHint : public ::System::Object
	{
	public:
		::System::Action* onLeaveHint; // 0x10
		::System::Single duration; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_OPENINSECTFIGHTWINHINT__CTOR_OFFSET))(this);
		}
	};
}
