#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_NPCBIRTHDAYGIFTSUBMITOPENUI___C__DISPLAYCLASS3_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD0F6250)
#define MIHOYO_HYG_PERFORMANCE_NPCBIRTHDAYGIFTSUBMITOPENUI___C__DISPLAYCLASS3_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xD0F6410)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int NpcBirthdayGiftSubmitOpenUI___c__DisplayClass3_0_TypeDefinitionIndex = 17276;

	class NpcBirthdayGiftSubmitOpenUI___c__DisplayClass3_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCBIRTHDAYGIFTSUBMITOPENUI___C__DISPLAYCLASS3_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCBIRTHDAYGIFTSUBMITOPENUI___C__DISPLAYCLASS3_0__INVOKE_B__0_OFFSET))(this, F16C4ECA8B1113D9);
		}
	};
}
