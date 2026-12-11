#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UI_TEXTEX_GMSWITCH__CTOR_OFFSET UNITYSDK_OFFSET(0xC664920)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int TextEx_GMSwitch_TypeDefinitionIndex = 13646;

	class TextEx_GMSwitch : public ::System::Object
	{
	public:
		::System::Boolean skipReplaceGameName; // 0x10
		::System::Boolean skipReplaceTest; // 0x11
		::System::Boolean skipNoun; // 0x12
		::System::Boolean enableActivityTimeTextEffect; // 0x13

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_TEXTEX_GMSWITCH__CTOR_OFFSET))(this);
		}
	};
}
