#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Input/NaviLink_Mode.h"

namespace System { class Action; }
namespace System { class String; }
namespace miHoYo::HYG::Input { class UINavigation; }

#define MIHOYO_HYG_INPUT_NAVILINK_GET_ISSLOT_OFFSET UNITYSDK_OFFSET(0xA4A67A0)
#define MIHOYO_HYG_INPUT_NAVILINK_RESOLVE_OFFSET UNITYSDK_OFFSET(0xA4A67C0)
#define MIHOYO_HYG_INPUT_NAVILINK_SETRESOLVED_OFFSET UNITYSDK_OFFSET(0xA4A6620)
#define MIHOYO_HYG_INPUT_NAVILINK__CTOR_OFFSET UNITYSDK_OFFSET(0xA4A68E0)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int NaviLink_TypeDefinitionIndex = 25046;

	class NaviLink : public ::System::Object
	{
	public:
		::miHoYo::HYG::Input::NaviLink_Mode mode; // 0x10
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Input::UINavigation* directRef; // 0x18
		::System::String* targetId; // 0x20
		::miHoYo::HYG::Input::UINavigation* resolved; // 0x28
		::System::Action* onResolvedChanged; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_NAVILINK__CTOR_OFFSET))(this);
		}

		::System::Void SetResolved(::miHoYo::HYG::Input::UINavigation* B689296A1EA608B3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Input::UINavigation*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_NAVILINK_SETRESOLVED_OFFSET))(this, B689296A1EA608B3);
		}

		::System::Boolean get_IsSlot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_NAVILINK_GET_ISSLOT_OFFSET))(this);
		}

		::System::Void Resolve()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_NAVILINK_RESOLVE_OFFSET))(this);
		}
	};
}
