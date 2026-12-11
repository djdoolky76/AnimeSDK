#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_ACTORTURN___C__DISPLAYCLASS8_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC64C940)
#define MIHOYO_HYG_PERFORMANCE_ACTORTURN___C__DISPLAYCLASS8_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0xC64CDB0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int ActorTurn___c__DisplayClass8_0_TypeDefinitionIndex = 13598;

	class ActorTurn___c__DisplayClass8_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORTURN___C__DISPLAYCLASS8_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Boolean FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_ACTORTURN___C__DISPLAYCLASS8_0__INVOKE_B__0_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
