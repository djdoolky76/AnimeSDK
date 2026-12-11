#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FB606731043CA770.h"

namespace System { class Action; }
namespace miHoYo::HYG { class NPCSphereLand; }

#define MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS88_0__CREATENPCINTERACTARCHPOR_B__0_OFFSET UNITYSDK_OFFSET(0xCBFAFD0)
#define MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS88_0__CTOR_OFFSET UNITYSDK_OFFSET(0xCBFAFC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLand___c__DisplayClass88_0_TypeDefinitionIndex = 15670;

	class NPCSphereLand___c__DisplayClass88_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::NPCSphereLand* __4__this; // 0x10
		::System::Action* onReady; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS88_0__CTOR_OFFSET))(this);
		}

		::System::Void _CreateNPCInteractArchpor_b__0(::FB606731043CA770 E60C781D5FF2FD9B)
		{
			return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELAND___C__DISPLAYCLASS88_0__CREATENPCINTERACTARCHPOR_B__0_OFFSET))(this, E60C781D5FF2FD9B);
		}
	};
}
