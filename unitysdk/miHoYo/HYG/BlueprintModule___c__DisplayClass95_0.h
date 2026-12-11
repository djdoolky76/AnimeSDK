#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SceneBlueprintInstance; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS95_0__CREATEBLUEPRINTAREACHANGETOOL_B__0_OFFSET UNITYSDK_OFFSET(0xC562520)
#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS95_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC562510)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule___c__DisplayClass95_0_TypeDefinitionIndex = 13178;

	class BlueprintModule___c__DisplayClass95_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Object*>* callback; // 0x10
		::Proto::SceneBlueprintInstance* bp; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS95_0__CTOR_OFFSET))(this);
		}

		::System::Void _CreateBlueprintAreaChangeTool_b__0(::System::UInt64 A558629AC86B2EC8, ::System::Boolean B43ACA30C7AD4716, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS95_0__CREATEBLUEPRINTAREACHANGETOOL_B__0_OFFSET))(this, A558629AC86B2EC8, B43ACA30C7AD4716, E60C781D5FF2FD9B, E6305A864FEE47A4);
		}
	};
}
