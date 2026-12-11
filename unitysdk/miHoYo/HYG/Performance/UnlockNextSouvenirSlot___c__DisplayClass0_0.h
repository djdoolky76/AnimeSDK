#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_UNLOCKNEXTSOUVENIRSLOT___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0x984B590)
#define MIHOYO_HYG_PERFORMANCE_UNLOCKNEXTSOUVENIRSLOT___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET UNITYSDK_OFFSET(0x984B5A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int UnlockNextSouvenirSlot___c__DisplayClass0_0_TypeDefinitionIndex = 21823;

	class UnlockNextSouvenirSlot___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_UNLOCKNEXTSOUVENIRSLOT___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Void _Invoke_b__0(::System::Int32 F88DCDC400C60879)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_UNLOCKNEXTSOUVENIRSLOT___C__DISPLAYCLASS0_0__INVOKE_B__0_OFFSET))(this, F88DCDC400C60879);
		}
	};
}
