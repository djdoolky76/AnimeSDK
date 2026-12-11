#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Input/KeyMouseTip.h"

namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_INPUT_KEYMOUSETIPENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xA9946A0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int KeyMouseTipEntry_TypeDefinitionIndex = 373;

	class KeyMouseTipEntry : public ::System::Object
	{
	public:
		::miHoYo::HYG::Input::KeyMouseTip keyMouseTip; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Localization::TextMapContent* tipText; // 0x18
		::System::Int32 priority; // 0x20
		::UnityEngine::Vector2 iconSize; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_KEYMOUSETIPENTRY__CTOR_OFFSET))(this);
		}
	};
}
