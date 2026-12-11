#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/AC2FCAAC4A134200.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCCLOTHBAG___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA2176F0)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCCLOTHBAG___C__DISPLAYCLASS3_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xA217820)
#define MIHOYO_HYG_PERFORMANCE_OPENUI_NPCCLOTHBAG___C__DISPLAYCLASS3_0__INVOKE_B__1_OFFSET UNITYSDK_OFFSET(0xA217990)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int OpenUI_NpcClothBag___c__DisplayClass3_0_TypeDefinitionIndex = 24220;

	class OpenUI_NpcClothBag___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::miHoYo::HYG::Entities::Entity actor; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCCLOTHBAG___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCCLOTHBAG___C__DISPLAYCLASS3_0__INVOKE_B__0_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::Void _Invoke_b__1(::AC2FCAAC4A134200 FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::AC2FCAAC4A134200))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_OPENUI_NPCCLOTHBAG___C__DISPLAYCLASS3_0__INVOKE_B__1_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
