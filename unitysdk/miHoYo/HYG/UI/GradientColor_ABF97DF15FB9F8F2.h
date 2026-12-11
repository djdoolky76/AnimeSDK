#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define MIHOYO_HYG_UI_GRADIENTCOLOR_ABF97DF15FB9F8F2_B839E3085F6E0488_OFFSET UNITYSDK_OFFSET(0x86BDFB0)
#define MIHOYO_HYG_UI_GRADIENTCOLOR_ABF97DF15FB9F8F2__CTOR_OFFSET UNITYSDK_OFFSET(0x86BCFE0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int GradientColor_ABF97DF15FB9F8F2_TypeDefinitionIndex = 1932;

	struct alignas(4) GradientColor_ABF97DF15FB9F8F2
	{
		::System::Single A0EA6171C8438426; // 0x10
		::System::Single BAC4EC9A9855857C; // 0x14
		::System::Single F33E89A9EE537911; // 0x18
		::System::Single BD93865B5EC5C514; // 0x1C
		::System::Single EA3AA50A7A3D916D; // 0x20
		::System::Single FD93A3F0DB7B8B86; // 0x24

		::System::Void _ctor(::System::Single A0EA6171C8438426, ::System::Single BAC4EC9A9855857C, ::System::Single F33E89A9EE537911, ::System::Single BD93865B5EC5C514, ::System::Single EA3AA50A7A3D916D, ::System::Single FD93A3F0DB7B8B86)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRADIENTCOLOR_ABF97DF15FB9F8F2__CTOR_OFFSET))(this, A0EA6171C8438426, BAC4EC9A9855857C, F33E89A9EE537911, BD93865B5EC5C514, EA3AA50A7A3D916D, FD93A3F0DB7B8B86);
		}

		/*
		static ::UnityEngine::Vector2 B839E3085F6E0488(::miHoYo::HYG::UI::GradientColor_ABF97DF15FB9F8F2 BE07DDE78696B027, ::UnityEngine::Vector2 EA22924C70403BEB)
		{
			return ((::UnityEngine::Vector2(*)(::miHoYo::HYG::UI::GradientColor_ABF97DF15FB9F8F2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_GRADIENTCOLOR_ABF97DF15FB9F8F2_B839E3085F6E0488_OFFSET))(BE07DDE78696B027, EA22924C70403BEB);
		}
		*/
	};
}
